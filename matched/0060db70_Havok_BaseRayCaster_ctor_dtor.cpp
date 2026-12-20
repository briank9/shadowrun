// STATUS: 70.2% (from twin 008640d0)
namespace sr {
struct Tech {
    virtual ~Tech();
};
}
struct TableRef { ~TableRef(); };
namespace sr {
struct AntiMagicTech : sr::Tech {
    char pad[0x4c];
    TableRef member;
    virtual ~AntiMagicTech();
};

// FUNCTION: 0060db70
AntiMagicTech::~AntiMagicTech()
{
}
}
