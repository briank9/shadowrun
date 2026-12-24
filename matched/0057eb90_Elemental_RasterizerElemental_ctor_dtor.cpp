// STATUS: MATCH
// DOES: [Rendering] Destroys the drawing layer of the engine and lets go of its standard textures.
// NAME: Elemental::RasterizerElemental::~RasterizerElemental
// Elemental::RasterizerElemental::~RasterizerElemental (virtual dtor body): clears the global instance
// pointer, then the four handle references at +0x24..+0x30 are released (TableRef dtor 0x40155f, reverse
// order), then the base DirectX::Rasterizer dtor 0x534f50.
// EH: 4 member states (0..3, one per TableRef) + the base. The ctor (0x57efc0) zeroes all four refs and
// resets +0x2c, +0x24, +0x28, ... (resource handles; their roles are not known yet).

// Handle-table reference (resource handle).
struct TableRef {
    unsigned h;
    ~TableRef();                   // 0x40155f
};

namespace DirectX {
struct Rasterizer {
    char pad_4[0x20];
    virtual ~Rasterizer();         // 0x534f50
};
}

namespace Elemental {
struct RasterizerElemental;
extern RasterizerElemental* g_rasterizerElemental;   // 0x1279be8 (current instance)

struct RasterizerElemental : DirectX::Rasterizer {
    TableRef res24;                // +0x24
    TableRef res28;                // +0x28
    TableRef res2c;                // +0x2c
    TableRef res30;                // +0x30
    virtual ~RasterizerElemental();
};

// FUNCTION: 0057eb90
RasterizerElemental::~RasterizerElemental() {
    g_rasterizerElemental = 0;
}
}
