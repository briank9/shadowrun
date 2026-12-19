// FUNCTION: 00b754b7
// FLAGS: /O1 /Gy /GS-
struct Blob32 { int d[8]; };
int __stdcall Util_CopyBlob32(const Blob32* src, Blob32* dst) {
    if (!src || !dst) {
        return (int)0x80070057;
    }
    *dst = *src;
    dst->d[0] = 0x20;
    return 0;
}
