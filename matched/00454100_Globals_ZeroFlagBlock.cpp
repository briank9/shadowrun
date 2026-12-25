// STATUS: MATCH
// DOES: [Network] Clears a global record with two keys: two bytes and 8 bytes, two bytes and 16 bytes.
struct Bytes8 { unsigned char data[8]; };
struct Bytes16 { unsigned char data[16]; };
struct Keys {
    unsigned char a, b;
    Bytes8 first;
    unsigned char c, d;
    Bytes16 second;
};
extern Keys g_keys;
struct Context { Context(); };

// FUNCTION: 00454100
Context::Context() {
    Bytes8 key = {};
    g_keys.a = 0;
    g_keys.b = 0;
    g_keys.first = key;
    g_keys.c = 0;
    g_keys.d = 0;
    g_keys.second = Bytes16();
}
