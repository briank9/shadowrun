// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Files] Loads a Havok file that lies in memory as a whole, without copying: checks its head and corrects all addresses in place.
// NAME: hkBinaryPackfileReader_loadEntireFileInplace
typedef int hkInt32;
typedef unsigned char hkUint8;
enum hkResult { HK_SUCCESS = 0, HK_FAILURE = 1 };

struct hkString {
    static void memSet(void* dst, int c, int n);
};

struct hkArrayUtil {
    static void _reserve(void* array, int numElem, int sizeElem);
};

template <typename T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    __forceinline void setSize(int n) {
        if (getCapacity() < n) {
            int cap2 = 2 * getCapacity();
            int newSize = (n < cap2) ? cap2 : n;
            hkArrayUtil::_reserve(this, newSize, sizeof(T));
        }
        m_size = n;
    }
    __forceinline T& operator[](int i) { return m_data[i]; }
};

class hkPackfileHeader {
public:
    hkPackfileHeader() {
        hkString::memSet(this, -1, sizeof(*this));
        m_magic[0] = 0x57e0e057;
        m_magic[1] = 0x10c0c010;
        m_contentsVersion[0] = 0;
    }
    hkInt32 m_magic[2];
    hkInt32 m_userTag;
    hkInt32 m_fileVersion;
    hkUint8 m_layoutRules[4];
    hkInt32 m_numSections;
    hkInt32 m_contentsClassNameSectionIndex;
    hkInt32 m_contentsClassNameSectionOffset;
    hkInt32 m_contentsSectionIndex;
    hkInt32 m_contentsSectionOffset;
    char m_contentsVersion[16];
    hkInt32 m_pad[2];
};

class hkPackfileSectionHeader {
public:
    int getLocalSize() const { return m_globalFixupsOffset - m_localFixupsOffset; }
    char m_sectionTag[19];
    char m_nullByte;
    hkInt32 m_absoluteDataStart;
    hkInt32 m_localFixupsOffset;
    hkInt32 m_globalFixupsOffset;
    hkInt32 m_virtualFixupsOffset;
    hkInt32 m_exportsOffset;
    hkInt32 m_importsOffset;
    hkInt32 m_endOffset;
};

#define hkSizeOf(A) int(sizeof(A))
inline void* hkAddByteOffset(void* base, int offset) { return (char*)base + offset; }

struct OldContents {
    int getOffset();
};

void updateSectionHeaders(hkPackfileSectionHeader* sections, int numSections);

class hkBinaryPackfileReader {
public:
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual hkResult loadEntireFileInplace(void* data, int dataSize);
    virtual void vf0b();
    virtual OldContents* getSectionDataByIndex(int sectionIndex, int offset);

    char pad4[0x14];
    hkPackfileHeader* m_header;
    hkPackfileSectionHeader* m_sections;
    hkArray<void*> m_sectionData;

    hkResult fixupGlobalReferences();
};

// FUNCTION: 00b47520
hkResult hkBinaryPackfileReader::loadEntireFileInplace(void* data, int dataSize) {
    hkPackfileHeader magic;
    hkPackfileHeader* header = (hkPackfileHeader*)data;
    if (header->m_magic[0] == magic.m_magic[0] && header->m_magic[1] == magic.m_magic[1]) {
        m_header = header;
        m_sections = header->m_numSections > 0 ? (hkPackfileSectionHeader*)(header + 1) : 0;
        if (header->m_fileVersion < 4) {
            updateSectionHeaders(m_sections, header->m_numSections);
        }
        m_sectionData.setSize(m_header->m_numSections);
        for (int sectionIndex = 0; sectionIndex < m_header->m_numSections; ++sectionIndex) {
            hkPackfileSectionHeader& section = m_sections[sectionIndex];
            void* dataBegin = hkAddByteOffset(data, section.m_absoluteDataStart);
            int* localFixups = (int*)hkAddByteOffset(dataBegin, section.m_localFixupsOffset);
            for (int i = 0; i < section.getLocalSize() / hkSizeOf(hkInt32); i += 2) {
                int srcOff = localFixups[i];
                if (srcOff != -1) {
                    int dstOff = localFixups[i + 1];
                    *(void**)hkAddByteOffset(dataBegin, srcOff) = hkAddByteOffset(dataBegin, dstOff);
                }
            }
            m_sectionData[sectionIndex] = dataBegin;
        }
        int csi = m_header->m_contentsSectionIndex;
        int cso = m_header->m_contentsSectionOffset;
        if (csi >= 0 && cso >= 0 && m_header->m_fileVersion < 3) {
            int off = getSectionDataByIndex(csi, cso)->getOffset();
            m_header->m_contentsSectionOffset = off - (int)m_sectionData[csi];
        }
        return fixupGlobalReferences();
    }
    return HK_FAILURE;
}
