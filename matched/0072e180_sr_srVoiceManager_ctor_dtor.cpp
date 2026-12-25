// STATUS: MATCH
// NAME: sr::srVoiceManager::Create
// DOES: [Engine] Creates an object of the class sr::srVoiceManager: gets 8352 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
extern "C" char VM_vftable[];
extern int g_VoiceManager_arg;
extern "C" void* __cdecl VM_Mem_Alloc(unsigned int size, int tag);
struct AdeptVoiceBase {
    void ctor_dtor(int x);
};
struct srVoiceManager {
    AdeptVoiceBase base;
    char pad_1[0x209c];
    static srVoiceManager* ctor_dtor(int tag);
};
// FUNCTION: 0072e180
srVoiceManager* srVoiceManager::ctor_dtor(int tag) {
    srVoiceManager* p = (srVoiceManager*)VM_Mem_Alloc(0x20a0, tag);
    if (p != 0) {
        p->base.ctor_dtor(g_VoiceManager_arg);
        *(void**)p = VM_vftable;
        return p;
    }
    return 0;
}
