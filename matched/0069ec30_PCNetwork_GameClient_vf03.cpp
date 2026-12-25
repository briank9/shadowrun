// STATUS: MATCH
// DOES: [Network] Collects the whole state of a machine in a match as a list of changes, for a machine that joins later.
struct Stream { void Write(const int &); };
struct Base { void vf03(Stream *); char pad[0x98]; };
struct Context { char data[0xb28 - 0x98]; };
extern int First(Context *, int);
extern int Second(Context *, int *);
extern int Third(Context *, int *);
struct GameClient : Base {
    Context context;
    int a, b, c;
    void vf03(Stream *);
};

// FUNCTION: 0069ec30
void GameClient::vf03(Stream *stream) {
    Base::vf03(stream);
    int value = First(&context, a);
    stream->Write(value);
    value = Second(&context, &b);
    stream->Write(value);
    value = Third(&context, &c);
    stream->Write(value);
}
