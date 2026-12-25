// STATUS: MATCH
// DOES: [Files] Writes a text to a stream: first its length, then the characters with the closing zero if the text is not empty.
extern "C" __declspec(dllimport) unsigned __cdecl strnlen(const char*, unsigned);

struct String { const char* s; };
struct Stream {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void vf05(); virtual void vf06();
    virtual Stream* Write(const void* data, unsigned size);
};

// FUNCTION: 00490400
Stream& Stream_WriteString(Stream& stream, const String& text)
{
    unsigned length = 0;
    if (text.s)
        length = strnlen(text.s, 0x7fffffff);
    unsigned stored = length;
    stream.Write(&stored, 4);
    if (length > 0)
        stream.Write(text.s, length + 1);
    return stream;
}
