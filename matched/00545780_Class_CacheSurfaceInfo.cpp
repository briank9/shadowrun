// STATUS: MATCH
// DOES: [Rendering] Takes over width, height, format and number of sizes from a texture on the graphics card.
// NAME: Elemental::BaseTexture::SetSurface
struct Surface {
    virtual void v0();
    virtual int depth();
    virtual int format();
    int info();
    int width();
    int height();
    int pixelSize();
};
struct Cache {
    char pad[0x44];
    Surface* surface;
    int pad2[4];
    int info;
    short width, height, depth, pitch, format;
    void update(Surface*);
};

// FUNCTION: 00545780
void Cache::update(Surface* value) {
    surface = value;
    if (value) {
        info = value->info();
        width = (short)value->width();
        height = (short)value->height();
        depth = (short)value->depth();
        int bytes = value->pixelSize();
        pitch = (short)(value->width() * bytes);
        format = (short)value->format();
    }
}
