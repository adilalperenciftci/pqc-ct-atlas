import java.nio.charset.StandardCharsets;
import java.security.KeyPair;
import java.security.KeyPairGenerator;
import java.security.Security;
import java.security.Signature;
import javax.crypto.KEM;
import org.bouncycastle.jce.provider.BouncyCastleProvider;

public final class R17BcProbe {
    public static void main(String[] args) throws Exception {
        Security.addProvider(new BouncyCastleProvider());
        String algorithm = args.length == 0 ? "ML-KEM" : args[0];
        byte[] message = "r17-lab-generated-only".getBytes(StandardCharsets.US_ASCII);
        long checksum = 0;
        if (algorithm.equals("ML-KEM")) {
            KeyPair pair = KeyPairGenerator.getInstance("ML-KEM-768", "BC").generateKeyPair();
            KEM kem = KEM.getInstance("ML-KEM", "BC");
            KEM.Encapsulator encapsulator = kem.newEncapsulator(pair.getPublic());
            KEM.Decapsulator decapsulator = kem.newDecapsulator(pair.getPrivate());
            byte[] encapsulated = encapsulator.encapsulate().encapsulation();
            for (int i = 0; i < 20000; i++) {
                byte[] secret = decapsulator.decapsulate(encapsulated).getEncoded();
                checksum += secret[i % secret.length];
            }
        } else {
            String name = algorithm.equals("ML-DSA") ? "ML-DSA" : "FALCON-512";
            KeyPair pair = KeyPairGenerator.getInstance(name, "BC").generateKeyPair();
            Signature signature = Signature.getInstance(name, "BC");
            for (int i = 0; i < 20000; i++) {
                signature.initSign(pair.getPrivate());
                signature.update(message);
                checksum += signature.sign().length;
            }
        }
        System.out.println(algorithm + " iterations=20000 checksum=" + checksum);
    }
}
