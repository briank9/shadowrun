// STATUS: MATCH
// DOES: [Text] Copies a text of the network library with its length.
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void* dst, unsigned int dstsize, const void* src, unsigned int count);
struct NetlibSrcStr {
    unsigned short len;
    unsigned short pad;
    void* data;
};
struct NetlibStr {
    unsigned short len;
    unsigned short cap;
    void* buf;
    void AssignLength(unsigned short n);
    NetlibStr* CopyStringField(NetlibSrcStr* src);
};
// FUNCTION: 0065ec70
NetlibStr* NetlibStr::CopyStringField(NetlibSrcStr* src) {
    AssignLength(src->len);
    memcpy_s(buf, cap, src->data, len + 1);
    return this;
}
