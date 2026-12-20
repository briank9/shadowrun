// STATUS: 68.4% (from twin 006f4ea0)
extern "C" __declspec(dllimport) int __stdcall GetSystemMetrics(int index);

// FUNCTION: 006f4e00
int w_GetSystemMetrics()
{
    float width = (float)GetSystemMetrics(0);
    float height = (float)GetSystemMetrics(1);
    float aspect = width / height;
    if (aspect > 1.5f)
        return 1;
    return 0;
}
