// STATUS: MATCH
// FLAGS: /O1 /Gy /Gz
// DOES: [Compression] Reads input data for the packing and adds it to the check sum (zlib).
// NAME: read_buf
extern "C" void* __cdecl hk_memcpy(void*, const void*, unsigned);
unsigned __stdcall adler32(unsigned a, const unsigned char* b, unsigned n);
struct State { char p[0x18]; int noheader; };
struct Strm { unsigned char* next_in; unsigned avail_in; unsigned long total_in; unsigned char* next_out; unsigned avail_out; unsigned long total_out; char* msg; State* state; void* za; void* zf; void* op; int dt; unsigned long adler; };
// FUNCTION: 00bb7dd7 ?read_buf@@YGHPAUStrm@@PAEI@Z
static __declspec(noinline) int __stdcall read_buf(Strm* strm, unsigned char* buf, unsigned size)
{
    unsigned len = strm->avail_in;
    if (len > size) len = size;
    if (len == 0) return 0;
    strm->avail_in -= len;
    if (!strm->state->noheader) strm->adler = adler32(strm->adler, strm->next_in, len);
    hk_memcpy(buf, strm->next_in, len);
    strm->next_in += len;
    strm->total_in += len;
    return (int)len;
}
int Use(Strm* s, unsigned char* b, unsigned n) { return read_buf(s, b, n) + read_buf(s, b + 1, n + 1); }
