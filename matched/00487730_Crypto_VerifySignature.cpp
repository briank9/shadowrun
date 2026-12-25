// STATUS: MATCH
// DOES: [Files] Checks the digital signature (128 bytes, SHA-1) of a block of data with the public key of the game.
typedef unsigned char Byte;
typedef unsigned long Handle;
extern "C" {
    __declspec(dllimport) int __stdcall CryptCreateHash(Handle, unsigned, Handle, unsigned, Handle*);
    __declspec(dllimport) int __stdcall CryptHashData(Handle, const Byte*, unsigned, unsigned);
    __declspec(dllimport) int __stdcall CryptVerifySignatureA(Handle, const Byte*, unsigned, Handle, const char*, unsigned);
    __declspec(dllimport) int __stdcall CryptDestroyHash(Handle);
}
extern Handle g_provider, g_publicKey;

// FUNCTION: 00487730
bool Crypto_VerifySignature(const Byte* data, unsigned size, const Byte* signature) {
    Handle hash;
    unsigned char valid = 0;
    CryptCreateHash(g_provider, 0x8004, 0, 0, &hash);
    CryptHashData(hash, data, size, 0);
    if (CryptVerifySignatureA(hash, signature, 128, g_publicKey, "", 0))
        valid = 1;
    CryptDestroyHash(hash);
    return valid;
}
