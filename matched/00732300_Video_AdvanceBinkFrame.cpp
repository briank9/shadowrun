// STATUS: MATCH
// DOES: [App] Shows the next picture of the movie and skips pictures when it is late; reports when the movie is over.
// NAME: MoviePlayer_ShowNextFrame
struct Bink {
    unsigned width, height, frames, current;
};
extern "C" void __stdcall BinkNextFrame(Bink*);
extern "C" int __stdcall BinkDoFrame(Bink*);
extern "C" int __stdcall BinkShouldSkip(Bink*);
struct Video {
    char pad[0x24];
    Bink* movie;
    char pad28[0x10d - 0x28];
    bool paused;
    bool field10e;
    bool first;
    void bindTextures();
    void submit();
    bool advance();
};

// FUNCTION: 00732300
bool Video::advance()
{
    if (paused)
        return true;
    Bink* video = movie;
    if (!video || video->current == video->frames)
        return false;
    if (!first)
        BinkNextFrame(video);
    BinkDoFrame(video);
    while (BinkShouldSkip(video)) {
        BinkNextFrame(video);
        BinkDoFrame(video);
    }
    bindTextures();
    submit();
    first = false;
    return true;
}
