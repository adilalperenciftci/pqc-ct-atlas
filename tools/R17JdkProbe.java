import java.nio.charset.StandardCharsets;
import java.security.KeyPair;
import java.security.KeyPairGenerator;
import java.security.Signature;
import javax.crypto.KEM;

public final class R17JdkProbe {
    public static void main(String[] args) throws Exception {
        String algorithm = args.length == 0 ? "ML-KEM" : args[0];
        byte[] message = "r17-lab-generated-only".getBytes(StandardCharsets.US_ASCII);
        long checksum = 0;
        if (algorithm.equals("ML-KEM")) {
            KeyPairGenerator generator = KeyPairGenerator.getInstance("ML-KEM-768");
            KeyPair pair = generator.generateKeyPair();
            KEM kem = KEM.getInstance("ML-KEM");
            KEM.Encapsulator encapsulator = kem.newEncapsulator(pair.getPublic());
            KEM.Decapsulator decapsulator = kem.newDecapsulator(pair.getPrivate());
            byte[] encapsulated = encapsulator.encapsulate().encapsulation();
            for (int i = 0; i < 20000; i++) {
                byte[] secret = decapsulator.decapsulate(encapsulated).getEncoded();
                checksum += secret[i % secret.length];
            }
        } else if (algorithm.equals("ML-DSA")) {
            KeyPairGenerator generator = KeyPairGenerator.getInstance("ML-DSA-65");
            KeyPair pair = generator.generateKeyPair();
            Signature signature = Signature.getInstance("ML-DSA");
            for (int i = 0; i < 20000; i++) {
                signature.initSign(pair.getPrivate());
                signature.update(message);
                checksum += signature.sign().length;
            }
        } else {
            throw new IllegalArgumentException(algorithm);
        }
        System.out.println(algorithm + " iterations=20000 checksum=" + checksum);
    }
}
