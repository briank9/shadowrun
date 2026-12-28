// STATUS: 8.8% EH catch funclet reading the parent frame; standalone approximation only
// DOES: [Core] Error handler of another function: clears the 24 byte elements it had already built and throws the error on.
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
