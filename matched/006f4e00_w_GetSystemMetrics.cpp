// STATUS: MATCH
// NAME: Display_GetAspectRatio (own name)
// DOES: [Rendering] Returns width divided by height of the primary screen.
extern "C" __declspec(dllimport) int __stdcall GetSystemMetrics(int index);
enum { SM_CXSCREEN = 0, SM_CYSCREEN = 1 };

// File-local in the original too: the result comes back in xmm0. No direct call to it is left in the exe;
// its twin 006f4ea0 has the same body inlined into the comparison with 1.5.
static __declspec(noinline) float Display_GetAspectRatio();
bool Display_IsWiderThan3To2() { return Display_GetAspectRatio() > 1.5f; }

// FUNCTION: 006f4e00
static __declspec(noinline) float Display_GetAspectRatio()
{
    float width = (float)GetSystemMetrics(SM_CXSCREEN);
    float height = (float)GetSystemMetrics(SM_CYSCREEN);
    return width / height;
}
