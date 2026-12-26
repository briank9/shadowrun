// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Creates a font for a typeface, size and style and puts it into the list of fonts.
// NAME: XuiFonts_Create
void* __stdcall allocate(unsigned);
void __stdcall release(void*);
struct Voice {
    char pad[0x18];
    Voice* next;
    char tail[0xf8 - 0x1c];
    Voice(int);
    ~Voice();
    int init(int, float, int);
    static void* operator new(unsigned size) { return allocate(size); }
    static void operator delete(void* p) { release(p); }
};
extern int g_device;
extern Voice* g_head;

// FUNCTION: 00ba9ba3
int __stdcall Audio_CreateVoice(int source, float volume, int mode, Voice** out) {
    *out = 0;
    Voice* voice = new Voice(g_device);
    if (!voice)
        return 0x8007000e;
    int status = voice->init(source, volume, mode);
    if (status < 0) {
        delete voice;
        return status;
    }
    voice->next = g_head;
    g_head = voice;
    *out = voice;
    return 0;
}
