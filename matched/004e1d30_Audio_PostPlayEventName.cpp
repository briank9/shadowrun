// STATUS: MATCH
extern int formatWide(wchar_t*, unsigned, const wchar_t*, ...);
struct Audio {
    int post(const wchar_t*, const wchar_t*, int, int, int);
    int postPlay(const wchar_t*, int);
};

// FUNCTION: 004e1d30
int Audio::postPlay(const wchar_t* name, volatile int material)
{
    int id = material;
    if (!name)
        return 0;
    wchar_t eventName[512];
    formatWide(eventName, 511, L"Play_%s", name);
    eventName[511] = 0;
    return post(eventName, name, id, 0, 0);
}
