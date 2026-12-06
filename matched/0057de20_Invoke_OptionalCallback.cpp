// STATUS: MATCH
struct CallbackHolder {
    char pad_0[0x14];
    void* callback_14;
    void Invoke_OptionalCallback(int arg);
};
// FUNCTION: 0057de20
void CallbackHolder::Invoke_OptionalCallback(int arg)
{
    if (callback_14 != 0) {
        typedef void (__cdecl *CB)(void*, int);
        ((CB)callback_14)(this, arg);
    }
}
