// STATUS: MATCH
// DOES: [Rendering] Sorts the parameters that a shader needs by their numbers, for the shader as a whole and for each kind of drawing pass.
// NAME: Elemental::Shader::SortParameters
struct Entry { int key; int a; int b; };
struct EVec { int count; int cap; Entry* data; int pad; };

struct Table {
    char pad_0[0x28];
    int numLists;
    char pad_2c[0x8];
    EVec main;
    EVec* lists;
    void SortEntries();
};

// FUNCTION: 00578f60
void Table::SortEntries()
{
    for (int i = -1; i < numLists; i++) {
        EVec* v = (i >= 0) ? &lists[i] : &main;
        for (int j = 1; j < v->count; j++) {
            Entry t = v->data[j];
            int k = j;
            while (k > 0 && v->data[k - 1].key > t.key) {
                v->data[k] = v->data[k - 1];
                k--;
            }
            v->data[k] = t;
        }
    }
}
