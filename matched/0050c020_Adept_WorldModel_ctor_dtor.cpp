// STATUS: MATCH
// DOES: [Data] Creates empty settings of a world.
// NAME: Adept::World::Model::Model
namespace Adept {
struct EntityModel {
    char pad_4[0x60 - 4];
    EntityModel(int arg);
    virtual ~EntityModel();
};
struct Field {
    volatile unsigned value;
    Field() : value(0) {}
};
extern unsigned g_low;
extern unsigned g_high;
struct WorldModel : EntityModel {
    Field f60, f64, f68, f6c, f70, f74;
    WorldModel(int arg);
    virtual ~WorldModel();
};

// FUNCTION: 0050c020
WorldModel::WorldModel(int arg) : EntityModel(arg)
{
    f68.value = g_low;
    f6c.value = g_high;
    f70.value = g_low;
    f74.value = g_high;
}
}
