// STATUS: MATCH
namespace sr {
struct Tech {
    virtual ~Tech();
};
}
struct TableRef { ~TableRef(); };
namespace sr {
struct AntiMagicTech : sr::Tech {
    char pad[0x50];
    TableRef member;
    virtual ~AntiMagicTech();
};

// FUNCTION: 008640d0
AntiMagicTech::~AntiMagicTech()
{
}
}
