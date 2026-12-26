// STATUS: MATCH
// DOES: [Rendering] Writes a level of a volume texture to a stream: description, size and pixels.
// NAME: VolumeTexture_WriteLevel
struct Header { int fields[6]; int stride; };
struct Chunk { int reserved; int count; void* data; };
struct Stream {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void Write(const void*, int);
};

// FUNCTION: 00bccc20
void Stream_WriteChunkHeader(Stream* stream, const Header* header, const Chunk* chunk) {
    int bytes = header->stride * chunk->count;
    stream->Write(header, sizeof(*header));
    stream->Write(&bytes, sizeof(bytes));
    stream->Write(chunk->data, bytes);
}
