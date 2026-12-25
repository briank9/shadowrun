// STATUS: MATCH (gen_clusters: H53)
// NAME: CSettings_Control_Xbox::~CSettings_Control_Xbox
// DOES: [Menus] Destroys the controller settings screen: clears the global pointer to it and frees its list.
// singleton dtor `~D() { s_inst = 0; }`: vptr store, then the member at +0x74 (out-of-line dtor) as a tail jump.
struct M { ~M(); };
struct D { virtual ~D(); int pad[28]; M m; static D* s_inst; };

// FUNCTION: 00413100 ??1D@@UAE@XZ
D::~D() { s_inst = 0; }
