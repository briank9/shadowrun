// STATUS: MATCH
// DOES: [Network] Starts Games for Windows - LIVE in the language of the user and tells how that went.
// NAME: LiveLibrary_Start
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)
extern "C" __declspec(dllimport) unsigned short __stdcall GetUserDefaultUILanguage(void);
int __stdcall Ordinal_5000(void* p);

struct LocaleParams {
    int cbSize;
    int flags;
    int a;
    int b;
    unsigned short lang;
    short pad;
    int c;
};

struct LocaleResult {
    int code;
    LocaleResult(int c) : code(c) {}
    LocaleResult(const LocaleResult& o) : code(o.code) {}
};

struct Locale {
    char ok;
    LocaleResult DetectUILanguage(char flag);
};

// FUNCTION: 00633130
LocaleResult Locale::DetectUILanguage(char flag)
{
    LocaleParams p;
    memset(&p, 0, sizeof(p));
    p.cbSize = 0x18;
    p.lang = GetUserDefaultUILanguage();
    if (flag)
        p.flags |= 2;
    int r = Ordinal_5000(&p);
    if (r >= 0) {
        ok = 1;
        return LocaleResult(1);
    }
    if (r == (int)0x80040317) {
        return LocaleResult(2);
    }
    if (r == (int)0x80070005) {
        return LocaleResult(3);
    }
    return LocaleResult(4);
}
