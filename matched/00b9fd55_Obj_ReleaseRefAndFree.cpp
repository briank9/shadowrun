// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Files] Takes a user off an open menu package; after the last one it is thrown out of the cache at once or gets a time limit of 5 seconds.
// NAME: XuiPackage_ReleaseUser
// FUNCTION: 00b9fd55 ?ReleaseRefAndFree@RefObj@@QAEXD@Z

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
int __stdcall Lock_RunLockedCall(int h);
int __stdcall StrMap_EraseLockedIfEnabled(int h);

struct RefObj {
    int pad_0[2];
    int f8;
    int pad_c[3];
    long refc;
    void ReleaseRefAndFree(char flag);
};

void RefObj::ReleaseRefAndFree(char flag)
{
    long r = InterlockedDecrement(&refc);
    if (r == 0 && f8 != 0) {
        if (flag != 0) {
            StrMap_EraseLockedIfEnabled(f8);
        } else {
            Lock_RunLockedCall(f8);
        }
    }
}
