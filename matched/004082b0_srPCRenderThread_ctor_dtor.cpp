// STATUS: MATCH
// DOES: [Rendering] Creates the thread that draws the game on the PC, with a picture of 1280 x 720.
// NAME: srPCRenderThread::srPCRenderThread
struct TriggeredThread {
    TriggeredThread();
    virtual void Tick();
    char pad[0x30];
};

struct srPCRenderThread : TriggeredThread {
    srPCRenderThread();
    virtual void Tick();
    float f34;
    float f38;
    char pad_3c[8];
    char b44;
    char pad_45[0x27];
    int i6c;
    int i70;
    int i74;
};

// FUNCTION: 004082b0
srPCRenderThread::srPCRenderThread()
{
    f34 = 1.0f;
    f38 = 1.0f;
    i6c = 0x500;
    i70 = 0x2d0;
    b44 = 0;
    i74 = 1;
}
