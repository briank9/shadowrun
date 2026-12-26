// STATUS: MATCH (isEnabled() returns hkBool by value and stackTrace is an hkBool (both live in the dead id slot); section count tested through a __restrict local)
// FUNCTION: 0x00a4c050
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-
// DOES: [Debug] Takes a message (report, warning, assertion or error), prints it if its number is not switched off, and says whether the program shall stop.
// NAME: hkDefaultError::message

struct hkBool {
    char m_bool;
    hkBool(bool b) : m_bool(b) {}
    hkBool() {}
    operator bool() const { return m_bool; }
};
struct hkDefaultError {
    int pad_4[4];
    int* m_sectionIds_data; // +0x14
    int m_sectionIds_size;  // +0x18

    virtual ~hkDefaultError();
    virtual void v1();
    virtual int message(int msg, int id, const char* description, const char* file, int line);
    virtual void v3();
    virtual hkBool isEnabled(int id);

    void showMessage(const char* what, int id, const char* description, const char* file, int line, hkBool stackTrace);
};

int hkDefaultError::message(int msg, int id, const char* description, const char* file, int line) {
    const int* __restrict size = &m_sectionIds_size;
    if (id == -1 && *size != 0) id = m_sectionIds_data[m_sectionIds_size - 1];
    if (!isEnabled(id)) {
        return 0;
    }
    const char* what = "";
    hkBool stackTrace(false);
    switch (msg) {
    case 0:
        what = "Report";
        break;
    case 1:
        what = "Warning";
        break;
    case 2:
        what = "Assert";
        stackTrace = true;
        break;
    case 3:
        what = "Error";
        stackTrace = true;
        break;
    }
    showMessage(what, id, description, file, line, stackTrace);
    return (msg == 2 || msg == 3) ? 1 : 0;
}
