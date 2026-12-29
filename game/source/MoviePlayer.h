// The player for movies. All names are ours. The library Bink reads the file and unpacks the pictures, this class draws them.
#pragma once

#include "GameMemory.h"
#include "SharedString.h"

namespace DirectX
{
class DXTexture;
class PixelShader;
class VertexShader;
}

// An open movie. Bink has more members.
struct BinkMovie
{
    unsigned m_width;                                                  // +0x00
    unsigned m_height;                                                 // +0x04
    unsigned m_numPictures;                                            // +0x08
    unsigned m_picture;                                                // +0x0c  the number of the current one, from 1
};

// The memory that Bink unpacks pictures into. Every picture has four parts: brightness, two for the color and transparency.
struct BinkMemory
{
    struct Part
    {
        int   m_isUsed;                                                // +0x00
        void* m_memory;                                                // +0x04
        int   m_rowSize;                                               // +0x08
    };
    struct Picture
    {
        Part m_parts[4];
    };

    int     m_numPictures;                                             // +0x00
    int     m_width;                                                   // +0x04  of the brightness and the transparency
    int     m_height;                                                  // +0x08
    int     m_colorWidth;                                              // +0x0c
    int     m_colorHeight;                                             // +0x10
    int     m_current;                                                 // +0x14
    Picture m_pictures[2];                                             // +0x18
};

class MoviePlayer
{
public:
    // INLINE: 00731590 ??0MoviePlayer@@QAE@XZ
    MoviePlayer()
    {
        m_movie = 0;
        m_file = 0;
        m_unknown08 = -1;
        m_unknown0C = 0;
        m_unknown10 = 0;
        m_hasSound = false;
        m_isPaused = false;
        m_isFirstPicture = true;
        m_memory.m_numPictures = 0;
        for (int i = 0; i < 3; ++i)
        {
            m_pictures[i].Clear();
            m_pictures[i].ClearSizes();
        }
        m_pictures[2].m_sizes[3] = 0;
        m_vertexShader = 0;
        m_pixelShader = 0;
        m_unknown10E = false;
    }

    // INLINE: 00731620 ??1MoviePlayer@@QAE@XZ
    ~MoviePlayer() {}
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

    static void Create();                                              // 0x00731930
    static void Destroy();                                             // 0x00732380

    // canReadAhead: takes 20 MB to read the file, for the large movies. soundTrack: the language.
    bool Open(const SharedString& name, bool canReadAhead, unsigned soundTrack); // 0x007323b0
    void Close();                                                      // 0x007318b0
    bool IsOpen() const;                                               // 0x00731800
    void Pause(bool isPaused);                                         // 0x00731810
    unsigned GetPicture();                                             // 0x00731870  the number of the one that is shown
    void Wait();                                                       // 0x00731880  until the next picture of the movie is due
    void ReleaseGraphics();                                            // 0x00732220  before the graphics card is reset
    bool RestoreGraphics();                                            // 0x00732290
    bool ShowNextPicture();                                            // 0x00732300  false when the movie is over

private:
    // The textures for the four parts of a picture.
    struct Picture
    {
        void Clear()
        {
            m_textures[0] = 0;
            m_textures[2] = 0;
            m_textures[1] = 0;
            m_textures[3] = 0;
        }
        void ClearSizes()
        {
            m_sizes[0] = 0;
            m_sizes[2] = 0;
            m_sizes[1] = 0;
            m_sizes[3] = 0;
        }

        DirectX::DXTexture* m_textures[4];                             // +0x00
        int                 m_sizes[4];                                // +0x10
    };

    bool CreateTexture(int width, int height, int format, int pool, DirectX::DXTexture** texture, void** memory,
                       int* rowSize, int* size);                                    // 0x00731a00
    void ReleaseShaders();                                             // 0x00731630
    void ReleasePicture(int picture);                                  // 0x00731680
    void ReleaseShownPicture();                                        // 0x007316e0
    void ReleasePictures();                                            // 0x00731740
    bool CreateShaders();                                              // 0x007319a0
    bool CreateShownPicture();                                         // 0x00731b30
    bool CreatePictures();                                             // 0x00731c20
    void TakeScreenSize();                                             // 0x00731d70
    void CopyPicture();                                                // 0x00731d90
    void Draw();                                                       // 0x00731e50

    DirectX::VertexShader* m_vertexShader;                             // +0x00
    DirectX::PixelShader*  m_pixelShader;                              // +0x04
    int        m_unknown08;                                            // +0x08
    int        m_unknown0C;                                            // +0x0c
    int        m_unknown10;                                            // +0x10
    int        m_unknown14[4];                                         // +0x14
    BinkMovie* m_movie;                                                // +0x24
    void*      m_file;                                                 // +0x28
    Picture    m_pictures[3];                                          // +0x2c  two that Bink writes, the last is in the graphics card
    BinkMemory m_memory;                                               // +0x8c
    int        m_screenHeight;                                         // +0x104
    int        m_screenWidth;                                          // +0x108
    bool       m_hasSound;                                             // +0x10c
    bool       m_isPaused;                                             // +0x10d
    bool       m_unknown10E;                                           // +0x10e
    bool       m_isFirstPicture;                                       // +0x10f  none was shown yet
};
extern MoviePlayer* g_moviePlayer;                                     // 0x01943528
