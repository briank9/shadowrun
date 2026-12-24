// STATUS: MATCH
// DOES: [Magic] Destroys the settings of the Smoke magic (number 4).
// NAME: sr::Ghost::Model::~Model
namespace sr {
struct TableRef {
    int h;
    void ReleaseEntry();
    ~TableRef() { ReleaseEntry(); }
};

struct MagicModel {
    char pad_4[0x128];
    virtual ~MagicModel();
};

struct GhostModel : public MagicModel {
    TableRef ref_12c;
    TableRef ref_130;
    TableRef ref_134;
    virtual ~GhostModel();
};
}

// FUNCTION: 007df940
sr::GhostModel::~GhostModel()
{
}
