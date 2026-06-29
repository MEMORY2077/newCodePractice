import base64
import json
from cryptography.hazmat.backends import default_backend
from cryptography.hazmat.primitives import serialization
with open("C:\\Users\\MEMORY\\Desktop\\public.pem", "rb") as f:
    public_key = serialization.load_pem_public_key(
        f.read(),
        backend=default_backend()
    )
n = public_key.public_numbers().n

def n_to_b64(n):
    length = (n.bit_length() + 7) // 8
    b = n.to_bytes(length, byteorder="big")
    return base64.urlsafe_b64encode(b).decode().replace("=", "")
jwks = {
    "keys": [
        {
            "kty": "RSA",
            "e": "AQAB",
            "n": n_to_b64(n),
            "alg": "RS256",
            "use": "sig",
            "kid": "1"
        }
    ]
}
with open("C:\\Users\\MEMORY\\Desktop\\jwks.json", "w", encoding="utf-8") as f:
    json.dump(jwks, f, indent=2)

print("✅ 成功生成 jwks.json！")