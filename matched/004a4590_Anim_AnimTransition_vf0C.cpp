// STATUS: 51.4% ret 8 (thiscall with 2 int args) + frame; the loop/int3 tail (xor eax,eax; jne back to the call) is not reproduced, and the string push comes before the this store
// FLAGS: /O2 /Oy- /Gy
int __cdecl Stub_ReturnZero_004811e0(const wchar_t* msg);

struct AnimTransition {
    void vf0C(int a, int b);
};

// FUNCTION: 004a4590
void AnimTransition::vf0C(int a, int b)
{
    AnimTransition* volatile self = this;
    const wchar_t* m = L"AnimTransition::SetPosition needs to be implemented";
    if (Stub_ReturnZero_004811e0(m)) __debugbreak();
}
