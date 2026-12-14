// STATUS: MATCH
// FLAGS: /O1 /Gy
void* __stdcall allocate(unsigned);
extern "C" void* __cdecl memcpy(void*, const void*, unsigned);
struct Source {
    int id;
    const wchar_t* text;
    char pad[0x98 - 8];
    int c, a, b;
};
struct Record {
    char pad[12];
    Source* owner;
    int start, end;
    int a, b, c;
    wchar_t* data;
    int init(Source*, int, int);
};

// FUNCTION: 00b9b13d
int Record::init(Source* source, int first, int last) {
    owner = source;
    start = first;
    end = last;
    a = source->a;
    b = source->b;
    c = source->c;
    int length = last - first;
    data = (wchar_t*)allocate((length + 1) * sizeof(wchar_t));
    if (!data)
        return 0x8007000e;
    memcpy(data, source->text + first, length * sizeof(wchar_t));
    data[length] = 0;
    return 0;
}
