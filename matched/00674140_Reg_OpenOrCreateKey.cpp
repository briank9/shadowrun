// STATUS: MATCH
// DOES: [Data] Opens a key of the Windows registry or creates it.
// NAME: RegistryKey::Open
typedef void* HKEY;
typedef long LONG;
typedef unsigned long DWORD;
typedef DWORD REGSAM;
typedef const char* LPCSTR;
extern "C" {
__declspec(dllimport) LONG __stdcall RegOpenKeyA(HKEY, LPCSTR, HKEY*);
__declspec(dllimport) LONG __stdcall RegCreateKeyA(HKEY, LPCSTR, HKEY*);
__declspec(dllimport) LONG __stdcall RegOpenKeyExA(HKEY, LPCSTR, DWORD, REGSAM, HKEY*);
__declspec(dllimport) LONG __stdcall RegCreateKeyExA(HKEY, LPCSTR, DWORD, char*, DWORD, REGSAM, void*, HKEY*, DWORD*);
}

struct RegKey {
    HKEY h;
    LONG err;
    int failed;
    int a, b, c;
    bool d;
    RegKey(LPCSTR sub, HKEY parent, int create, REGSAM sam);
};

// FUNCTION: 00674140
RegKey::RegKey(LPCSTR sub, HKEY parent, int create, REGSAM sam)
    : h(0), err(0), failed(0), a(0), b(0), c(0), d(false)
{
    if (sam) {
        if (create)
            err = RegCreateKeyExA(parent, sub, 0, 0, 0, sam, 0, &h, (DWORD*)&sub);
        else
            err = RegOpenKeyExA(parent, sub, 0, sam, &h);
    } else {
        if (create)
            err = RegCreateKeyA(parent, sub, &h);
        else
            err = RegOpenKeyA(parent, sub, &h);
    }
    failed = (err == 0);
}
