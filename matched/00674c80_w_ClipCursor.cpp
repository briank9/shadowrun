// STATUS: 4.7% the 8-byte copies come out as two dword moves; the original uses movq xmm0 for them (x86 SSE2 movq not produced by struct/int64/double copies tried)
extern "C" __declspec(dllimport) int __stdcall ClipCursor(const void* rect);

struct RECT_ {
    long left;
    long top;
    long right;
    long bottom;
};

struct P2 {
    long x;
    long y;
};

struct CursorClip {
    char pad_0[0x70];
    P2 a70;
    P2 a78;
    RECT_ rc;
    void Clip();
};

// FUNCTION: 00674c80
void CursorClip::Clip()
{
    *(P2*)&rc.left = a70;
    *(P2*)&rc.right = a78;
    ClipCursor(&rc);
}
