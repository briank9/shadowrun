// STATUS: MATCH
// DOES: [Files] Reads one line of text from a buffered file.
// NAME: IO::BufferedFile::ReadLine
typedef unsigned int size_t;
extern "C" __declspec(dllimport) int __cdecl mbstowcs_s(size_t* conv, wchar_t* dst, size_t sz, const char* src, size_t count);

extern char g_lineBuf[];   // 0x01277120

namespace IO {
struct File {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual bool ReadLine(wchar_t** out, unsigned max, bool raw);
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual bool ReadByte(char* c);
    int f04;
    int f08;
    int f0c;
    int f10;
    int f14, f18, f1c;
    void* handle;
    unsigned flags;
    int filePos;
    int f2c;
    int bufPos;
};

struct BufferedFile : public File {
    char writeMode;
    char* buffer;
    unsigned buffer_size;
    unsigned capacity;
    virtual bool ReadLine(wchar_t** out, unsigned max, bool raw);
};
}

// FUNCTION: 004977f0
bool IO::BufferedFile::ReadLine(wchar_t** out, unsigned max, bool raw)
{
    if (raw)
        return File::ReadLine(out, max, raw);
    char c;
    if (!ReadByte(&c))
        return false;
    size_t n;
    unsigned i = 0;
    char* p = buffer + (f10 - f0c - bufPos);
    char* e = buffer + buffer_size;
    while (i < max) {
        g_lineBuf[i] = c;
        if (c == '\n') {
            if (i > 0 && g_lineBuf[i - 1] == '\r')
                i--;
            goto done;
        }
        i++;
        if (p < e) {
            c = *p++;
            f10++;
        } else {
            if (!ReadByte(&c))
                goto done;
            p = buffer + (f10 - f0c - bufPos);
            e = buffer + buffer_size;
        }
    }
fail:
    {
        g_lineBuf[i - 1] = 0;
        mbstowcs_s(&n, *out, max, g_lineBuf, i);
        return false;
    }
done:
    if (i >= max)
        goto fail;
    {
        g_lineBuf[i] = 0;
        size_t n2;
        mbstowcs_s(&n2, *out, max, g_lineBuf, i + 1);
        return true;
    }
}
