// STATUS: MATCH
// NAME: sr::AntiMagicTech::~AntiMagicTech
// DOES: [Tech] Destroys the anti-magic generator item and gives up its effect.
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
