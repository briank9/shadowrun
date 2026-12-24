// STATUS: MATCH
// DOES: [Loading] Works out the checksum (SHA-1) of a data block with a secret addition.
// NAME: Crypto_HashData
typedef unsigned long DWORD;
typedef unsigned long ULONG_PTR;
typedef ULONG_PTR HCRYPTPROV;
typedef ULONG_PTR HCRYPTHASH;
typedef ULONG_PTR HCRYPTKEY;
typedef unsigned char BYTE;
typedef int BOOL;
typedef unsigned int ALG_ID;

extern "C" {
__declspec(dllimport) BOOL __stdcall CryptCreateHash(HCRYPTPROV, ALG_ID, HCRYPTKEY, DWORD, HCRYPTHASH*);
__declspec(dllimport) BOOL __stdcall CryptHashData(HCRYPTHASH, const BYTE*, DWORD, DWORD);
__declspec(dllimport) BOOL __stdcall CryptGetHashParam(HCRYPTHASH, DWORD, BYTE*, DWORD*, DWORD);
__declspec(dllimport) BOOL __stdcall CryptDestroyHash(HCRYPTHASH);
void* __cdecl memset(void*, int, unsigned int);
}

struct Key32 { int d[8]; };

extern HCRYPTPROV g_cryptProv;
extern BYTE g_cryptSalt[];
extern DWORD g_cryptSaltLen;

// FUNCTION: 00487660
void Crypto_DeriveKey32(const BYTE* data, DWORD len, Key32* out)
{
  HCRYPTHASH h;
  int n;
  Key32 key;
  CryptCreateHash(g_cryptProv, 0x8004, 0, 0, &h);
  CryptHashData(h, g_cryptSalt, g_cryptSaltLen, 0);
  CryptHashData(h, data, len, 0);
  n = 0x20;
  CryptGetHashParam(h, 2, (BYTE*)&key, (DWORD*)&n, 0);
  for (int i = n; i < 0x20; i++) ((BYTE*)&key)[i] = 0;
  CryptDestroyHash(h);
  *out = key;
}
