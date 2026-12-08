// STATUS: MATCH
struct TagPoint {
    long x;
    long y;
};
extern "C" __declspec(dllimport) int __stdcall ClientToScreen(void* hwnd, TagPoint* pt);
extern "C" __declspec(dllimport) int __stdcall SetCursorPos(int x, int y);

struct DInput {
    char pad_0[0x50];
    void* hwnd;
    void vf04(float* p);
};

// FUNCTION: 00674d80
void DInput::vf04(float* p)
{
    TagPoint local;
    local.x = (long)p[0];
    local.y = (long)p[1];
    ClientToScreen(hwnd, &local);
    SetCursorPos(local.x, local.y);
}
