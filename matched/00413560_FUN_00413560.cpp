// STATUS: MATCH (gen_clusters: H53)
// DOES: [Menus] Destructor of a menu screen: sets the vtable, clears the global pointer to it and destroys the part at offset 0x58.
// singleton dtor `~D() { s_inst = 0; }`: vptr store, then the member at +0x58 (out-of-line dtor) as a tail jump.
struct M { ~M(); };
struct D { virtual ~D(); int pad[21]; M m; static D* s_inst; };

// FUNCTION: 00413560 ??1D@@UAE@XZ
D::~D() { s_inst = 0; }
