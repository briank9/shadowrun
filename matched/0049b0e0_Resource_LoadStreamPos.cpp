// STATUS: MATCH
// DOES: [Loading] Reads the base part of a resource and notes its position in the file, when the source is a stream and no error has occurred.
struct Position { unsigned lo, hi; };
struct Archive {
    virtual void v0();
    virtual const Position& getPosition();
};
struct Stream : Archive { virtual void read(); };
struct Context { int pad[3]; int errors; };
extern int g_classTable;
struct Finder { int lookup(int, int); };
struct Resource {
    char pad[0x10];
    Position position;
    void loadBase(Archive*, int, Context*);
    void loadStreamPos(Archive*, int, Context*);
};

// FUNCTION: 0049b0e0
void Resource::loadStreamPos(Archive* source, int key, Context* ctx) {
    Finder finder;
    loadBase(source, finder.lookup(key, g_classTable), ctx);
    if (ctx->errors <= 0 && dynamic_cast<Stream*>(source))
        position = source->getPosition();
}
