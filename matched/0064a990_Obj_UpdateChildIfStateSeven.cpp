// STATUS: MATCH
// DOES: [Network] Passes two numbers of a keep-alive message on to the record of the machine that sent it, if the connection is up (state 7).
struct Child { void Set(int, int); };
struct Map { bool Contains(int*); Child* Find(int*); };
struct Data { int pad[2]; Map* map; };
struct Request { char pad[0x78]; int key; char reserved[0x4c]; int a,b; };
struct Context {
    char pad[0x68];
    int mode;
    char reserved[0xdbc];
    Data* data;
    void Update(Request* req);
};
// FUNCTION: 0064a990
void Context::Update(Request* req) {
    if (mode == 7 && data->map->Contains(&req->key)) {
        Child* child = data->map->Find(&req->key);
        child->Set(req->a, req->b);
    }
}
