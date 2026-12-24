// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 0060db70
struct Tech { virtual ~Tech() {} };
struct RefBase { virtual ~RefBase(); }; struct TableRef : RefBase { virtual ~TableRef() {} };
struct AntiMagicTech : Tech { char pad[0x4c]; TableRef member; virtual ~AntiMagicTech(); };
AntiMagicTech::~AntiMagicTech() { }
