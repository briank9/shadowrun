// STATUS: 0.0% EH catch funclet reading the parent frame (ebp-0x14 begin, ebp+0x8 end, ebp+0x14 ctx); not a standalone function
// FLAGS: /O2 /Gy
struct Holder;
void __cdecl Holder_Clear(void* p);
void Catch_All_0045ec79(void* begin, void* end, void* ctx);

// FUNCTION: 0045ec79
void Catch_All_0045ec79(void* begin, void* end, void* ctx)
{
    for (char* it = (char*)begin; it != (char*)end; it += 0x18) {
        Holder_Clear(it);
    }
    throw 0;
}
