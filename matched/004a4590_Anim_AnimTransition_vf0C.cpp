// STATUS: 11.4% original is a frame-pointer function (push ebp, this kept in a local, ret 8) with a debug-assert style int3 + never-taken jne; not reproduced
int __cdecl Stub_ReturnZero_004811e0(const wchar_t* msg);

struct AnimTransition {
    void vf0C();
};

// FUNCTION: 004a4590
void AnimTransition::vf0C()
{
    if (Stub_ReturnZero_004811e0(L"AnimTransition::SetPosition needs to be implemented"))
        __debugbreak();
}
