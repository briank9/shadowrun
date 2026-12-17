// STATUS: MATCH (gen_clusters: H53)
// singleton dtor `~D() { s_inst = 0; }`: vptr store, then the member at +0x6c (out-of-line dtor) as a tail jump.
struct M { ~M(); };
struct D { virtual ~D(); int pad[26]; M m; static D* s_inst; };

// FUNCTION: 00413330 ??1D@@UAE@XZ
D::~D() { s_inst = 0; }
