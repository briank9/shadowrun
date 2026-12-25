// STATUS: MATCH
// NAME: sr::TreeOfLifeModel::TreeOfLifeModel
// DOES: [Magic] Creates an object of the class sr::TreeOfLifeModel: runs the constructor of sr::Magic::Model and sets the start values of its 5 fields; used by sr::TreeOfLifeModel::Create.
namespace sr {
struct Model {
    virtual void Init();
    char base[0xf4];
    Model(void*);
};
struct Pair { int x,y; };
extern Pair g_default;
struct Values {
    int x,y,mode;
    Values() : x(0), y(0), mode(1) {
        x = g_default.x;
        y = g_default.y;
    }
};
struct TreeOfLifeModel : Model {
    virtual void Init();
    Values values;
    TreeOfLifeModel(void*);
};
// FUNCTION: 007e02f0
TreeOfLifeModel::TreeOfLifeModel(void* p) : Model(p) {}
}
