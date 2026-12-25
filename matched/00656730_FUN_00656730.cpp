// STATUS: MATCH (gen_clusters: H53)
// NAME: Netlib::CMessageBasedQosManager::~CMessageBasedQosManager
// DOES: [Network] Destroys the manager of questions to the hosts of found matches: clears the global pointer to it and empties its queue.
// singleton dtor `~D() { s_inst = 0; }`: vptr store, then the member at +0x36c0 (out-of-line dtor) as a tail jump.
struct M { ~M(); };
struct D { virtual ~D(); int pad[3503]; M m; static D* s_inst; };

// FUNCTION: 00656730 ??1D@@UAE@XZ
D::~D() { s_inst = 0; }
