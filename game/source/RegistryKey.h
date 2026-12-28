// A key of the registry of Windows, open until the object goes. All names are guesses.
#pragma once

class RegistryKey
{
public:
    enum { kNotCreate = 0, kCreate = 1 };

    // Without a kind of access it takes the older functions of Windows, which know nothing about it.
    RegistryKey(const char* path, void* parent, int create, unsigned long access); // 0x00674140
    ~RegistryKey();                                                    // 0x00674500

    // INLINE: 00674100 ?GetStatus@RegistryKey@@QBEJXZ
    long GetStatus() const { return m_status; }
    // INLINE: 00674110 ?GetKey@RegistryKey@@QBEPAXXZ
    void* GetKey() const { return m_key; }
    // Notes that the key was changed, when the last call worked.
    // INLINE: 00674220 ?UpdateChanged@RegistryKey@@QAEXXZ
    void UpdateChanged()
    {
        if (m_status == 0)
            m_isChanged = 1;
    }
    void SetKey(void* key);                                            // 0x006741e0
    long Flush();                                                      // 0x00674120

    // All of these return the error of Windows, 0 when it went well.
    long WriteText(const char* name, const char* value);               // 0x00674230
    long WriteBinary(const char* name, int value);                     // 0x00674280
    long WriteBinary(const char* name, float value);                   // 0x006742c0
    long WriteBinary(const char* name, const void* data, unsigned long size); // 0x00674350
    long WriteNumber(const char* name, unsigned long value);           // 0x00674390
    long DeleteValue(const char* name);                                // 0x006743d0

    float ReadBinary(const char* name, float defaultValue);            // 0x00674300
    unsigned long ReadNumber(const char* name, unsigned long defaultValue); // 0x00674400
    // Also takes a number that stands there as a text.
    unsigned long ReadNumberOrText(const char* name, unsigned long defaultValue); // 0x00674720
    // The texts and the data are valid until the next call. Without a value the text is empty.
    const char* ReadText(const char* name);                            // 0x006747f0
    unsigned long ReadBinary(const char* name, void** data);           // 0x006748b0  returns the size
    bool ReadBinary(const char* name, void* data, unsigned long size); // 0x00674970  only when the size is right

private:
    void Reserve(unsigned long size);                                  // 0x00674550

public:
    void*         m_key;                                               // +0x00
    long          m_status;                                            // +0x04  of the last call
    int           m_isOpen;                                            // +0x08
    char*         m_buffer;                                            // +0x0c
    unsigned long m_bufferSize;                                        // +0x10
    int           m_isChanged;                                         // +0x14
    char          m_emptyText;                                         // +0x18  only its zero
};

// Goes through the values of a key.
class RegistryValueIterator
{
public:
    explicit RegistryValueIterator(RegistryKey* key);                  // 0x006745b0
    ~RegistryValueIterator();                                          // 0x00674660
    long Next();                                                       // 0x00674460

private:
    RegistryKey*  m_key;                                               // +0x00
    unsigned long m_index;                                             // +0x04
    unsigned long m_numValues;                                         // +0x08
    char*         m_name;                                              // +0x0c
    char*         m_data;                                              // +0x10
    unsigned long m_type;                                              // +0x14
    unsigned long m_dataSize;                                          // +0x18
    unsigned long m_nameCapacity;                                      // +0x1c
    unsigned long m_dataCapacity;                                      // +0x20
    long          m_status;                                            // +0x24
};

// Goes through the keys below a key.
class RegistryKeyIterator
{
public:
    explicit RegistryKeyIterator(RegistryKey* key);                    // 0x00674690
    ~RegistryKeyIterator();                                            // 0x00674710
    long Next();                                                       // 0x006744c0

private:
    RegistryKey*  m_key;                                               // +0x00
    unsigned long m_index;                                             // +0x04
    unsigned long m_numKeys;                                           // +0x08
    char*         m_name;                                              // +0x0c
    unsigned long m_nameCapacity;                                      // +0x10
    long          m_status;                                            // +0x14
};
