// STATUS: 21.4%
// FLAGS: /O1 /Gy /MD
struct Holder;
void __cdecl Holder_Clear(void* p);
void Catch_All_0045e9f7(void* begin, void* end, void* ctx);

// FUNCTION: 0045e9f7
void Catch_All_0045e9f7(void* begin, void* end, void* ctx)
{
    for (char* it = (char*)begin; it != (char*)end; it += 0x18) {
        Holder_Clear(it);
    }
    throw 0;
}
