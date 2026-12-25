// STATUS: MATCH
// DOES: [Audio] Changes the two sound volumes of a player by a given amount and keeps them from 0 to 100.
struct Values {
    int pad[17];
    int first, second;
};
struct Ui {
    void setFirst(int key, int percent);
    void setSecond(int key, int percent);
};
inline int clampPercent(int value) {
    if (value < 0)
        return 0;
    if (value > 100)
        return 100;
    return value;
}

// FUNCTION: 00797a00
void __stdcall Ui_SetClampedPercent(int delta, const Values* values, int key, Ui* ui) {
    ui->setFirst(key, clampPercent(values->first + delta));
    ui->setSecond(key, clampPercent(values->second + delta));
}
