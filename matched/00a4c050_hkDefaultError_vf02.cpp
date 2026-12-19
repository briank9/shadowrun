// STATUS: PARTIAL 25.5% (Best 25.5%; extra stack slot vs reusing id slot for bool stackTrace)
// FUNCTION: 0x00a4c050
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-

struct hkDefaultError {
    int pad_4[4];
    int* m_sectionIds_data; // +0x14
    int m_sectionIds_size;  // +0x18

    virtual ~hkDefaultError();
    virtual void v1();
    virtual int message(int msg, int id, const char* description, const char* file, int line);
    virtual void v3();
    virtual const char* section(int* idPtr, int id);

    void showMessage(const char* what, int id, const char* description, const char* file, int line, bool stackTrace);
};

int hkDefaultError::message(int msg, int id, const char* description, const char* file, int line) {
    int sid = (id == -1 && m_sectionIds_size != 0) ? m_sectionIds_data[m_sectionIds_size - 1] : id;
    if (section(&id, sid)[0] == '\0') {
        return 0;
    }
    const char* what = "";
    unsigned char stackTrace = 0;
    switch (msg) {
    case 0:
        what = "Report";
        break;
    case 1:
        what = "Warning";
        break;
    case 2:
        what = "Assert";
        stackTrace = 1;
        break;
    case 3:
        what = "Error";
        stackTrace = 1;
        break;
    }
    showMessage(what, sid, description, file, line, stackTrace != 0);
    return (msg == 2 || msg == 3) ? 1 : 0;
}
