// STATUS: MATCH
// DOES: [Text] Creates a shared wide text with room for the given number of characters.
void __stdcall Helper411810_468c40(int a);
struct Obj468c40 {
    int f0;
    Obj468c40* Init(int a);
};

// FUNCTION: 00468c40
Obj468c40* Obj468c40::Init(int a) {
    f0 = 0;
    Helper411810_468c40(a);
    return this;
}
