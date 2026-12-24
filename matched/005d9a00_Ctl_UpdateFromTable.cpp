// STATUS: MATCH
// DOES: [AI] Takes the cell size of an AI map grid from the settings of the map.
// NAME: gaia::AIMap::Grid::ApplySettings
struct Entry {
    char pad[0x44];
    float first, second;
    char tail[0x10];
};
struct Table { Entry* entries; };
struct Data { char pad[0x3c0]; Table* table; };
extern Data* g_data;

struct Control {
    int field, mode;
    float second, first, scaled;

    int index() const { return mode == 1 || mode == 4 || mode == 3 ? 1 : 0; }
    void update();
};

// FUNCTION: 005d9a00
void Control::update() {
    Entry* entries = g_data->table->entries;
    first = entries[index()].first;
    entries = g_data->table->entries;
    second = entries[index()].second;
    scaled = second / 127.0;
}
