// STATUS: MATCH
// DOES: [AI] Unpacks the key of a cell into a place of a cell and also looks up its position in the grid.
struct Fields { int type, index, a, b, c; };
struct Entry {
    char storage[64];
    void Apply(int, int, int, Fields*);
};
struct Table { Entry* entries; int count; };
struct Scene { char reserved[0x30]; Table groups[2]; };
struct Manager { char reserved[0x3c0]; Scene** current; };
extern Manager* manager;
extern void Decode(unsigned, Fields*);

// FUNCTION: 005e8da0
void Obj_DecodePackedFields(unsigned input, Fields* f) {
    Decode(input, f);
    int type = f->type;
    int index = f->index;
    Scene* scene = *manager->current;
    int group = (type == 1 || type == 4 || type == 3) ? 1 : 0;
    scene->groups[group].entries[index].Apply(f->a, f->b, f->c, f);
}
