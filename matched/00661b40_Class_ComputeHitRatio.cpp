// STATUS: MATCH
// DOES: [Network] Works out the share of successes among the noted bandwidth tests that say something about a given rate.
// NAME: Netlib::BandwidthHistory::GetSuccessRatio
struct Entry {
    unsigned value;
    bool hit;
    char reserved[11];
};
struct Table {
    char reserved[12];
    unsigned count;
    char gap[8];
    Entry entries[1];
    float ComputeHitRatio(unsigned) const;
};

// FUNCTION: 00661b40
float Table::ComputeHitRatio(unsigned threshold) const {
    unsigned total = 0;
    unsigned hits = 0;
    for (unsigned i = 0; i < count; ++i) {
        const Entry& entry = entries[i];
        if (entry.hit) {
            if (entry.value >= threshold) {
                ++total;
                ++hits;
            }
        } else if (entry.value <= threshold) {
            ++total;
        }
    }
    float ratio = 0.0f;
    if (hits > 0)
        ratio = float(hits) / float(total);
    return ratio;
}
