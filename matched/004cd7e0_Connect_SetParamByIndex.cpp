// STATUS: MATCH
// DOES: [Text] Looks up a displayed text by its text table and number in the present language.
// NAME: Adept::DisplayStringManager::GetString
struct ResId {
    unsigned low, high;
    ResId(const ResId& other) : low(other.low), high(other.high) {}
};
struct Resource {
    ResId* ids;
};
extern unsigned char g_index;
struct ValueOut {
    void Store(int value);
};
namespace Connect {
struct ParamSet {
    char pad[0x18];
    bool enabled;
    void SetParamValue(ResId id, int key, ValueOut* out);
    void SetParamByIndex(const Resource* resource, int key, ValueOut* out);
};

// FUNCTION: 004cd7e0
void ParamSet::SetParamByIndex(const Resource* resource, int key, ValueOut* out) {
    if (enabled) {
        if (key == -1)
            out->Store(0);
        else {
            const ResId& id = resource->ids[g_index];
            SetParamValue(id, key, out);
        }
    }
}
}
