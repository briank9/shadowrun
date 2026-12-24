// STATUS: MATCH
// DOES: [AI] Creates the bot behaviour "cast Gust" with its standard values.
// NAME: sr::Bot_Gust::Bot_Gust
struct Range {
    float a, b, time;
    bool active;
    Range() : a(1.0f), b(0.0f), time(-999999.0f), active(false) {}
};

namespace gaia {
struct State {
    State(int a);   // 0x5b7f20
    virtual ~State();
    char pad_4[0x24 - 4];
    int field_24;
    int field_28;
    float field_2c;
    int field_30;
    int field_34;
    char pad_38[0x40 - 0x38];
};
}

namespace sr {
struct Bot_Gust : gaia::State {
    Range field_40;
    float field_50;
    Bot_Gust(int a);
};

// FUNCTION: 00817b50
Bot_Gust::Bot_Gust(int a) : gaia::State(a) {
    field_24 = 0;
    field_34 = 2;
    field_2c = 2000.0f;
    field_40.b = 3.0f;
    field_40.a = 0.5f;
    field_50 = 0.0f;
}
}
