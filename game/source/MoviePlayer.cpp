// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// MoviePlayer.cpp - the name is ours, the exe does not give the original one away.
// Opens, draws and closes movies. The functions are at 0x00731590-0x00732551 in the exe.
#include "MoviePlayer.h"

#include "Direct3D.h"
#include "DirectXRasterizer.h"
#include "DirectXTexture.h"
#include "ElementalRenderTargets.h"
#include "File.h"
#include "PCWindow.h"
#include "ResourceManager.h"

// Functions of Bink.
extern "C" int __stdcall BinkOpenXAudio(unsigned device);
extern "C" int __stdcall BinkSetSoundSystem(int (__stdcall* open)(unsigned device), unsigned device);
extern "C" void __stdcall BinkSetIOSize(unsigned size);
extern "C" void __stdcall BinkSetSoundTrack(unsigned count, unsigned* tracks);
extern "C" BinkMovie* __stdcall BinkOpen(void* file, unsigned flags);
extern "C" void __stdcall BinkClose(BinkMovie* movie);
extern "C" int __stdcall BinkPause(BinkMovie* movie, int isPaused);
extern "C" int __stdcall BinkWait(BinkMovie* movie);
extern "C" int __stdcall BinkDoFrame(BinkMovie* movie);
extern "C" void __stdcall BinkNextFrame(BinkMovie* movie);
extern "C" int __stdcall BinkShouldSkip(BinkMovie* movie);
extern "C" void __stdcall BinkGetFrameBuffersInfo(BinkMovie* movie, BinkMemory* memory);
extern "C" void __stdcall BinkRegisterFrameBuffers(BinkMovie* movie, BinkMemory* memory);

extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* handle);
extern "C" __declspec(dllimport) int __stdcall IsWindowVisible(void* window);
extern "C" __declspec(dllimport) int __stdcall ShowWindow(void* window, int command);

// The compiled shaders that turn brightness and color into red, green and blue, and the numbers for it.
extern const unsigned char g_moviePixelShader[];                       // 0x00f473a8
extern const unsigned char g_movieVertexShader[];                      // 0x00f475b0
extern float g_movieColorValues[];                                     // 0x01101578
extern void* g_shadowrunHeap;                                          // 0x01942e4c
extern bool  g_isWideScreen;                                           // 0x010fcebf

enum { kFormatOneByte = 50 };                                          // of Direct3D
enum { kGraphicsMemory = 0, kNormalMemory = 2 };                       // the same

// Gives the shaders back.
// FUNCTION: 00731630 ?ReleaseShaders@MoviePlayer@@AAEXXZ
void MoviePlayer::ReleaseShaders()
{
    if (m_pixelShader)
    {
        DirectX::g_rasterizer->ReleasePixelShader(m_pixelShader);
        m_pixelShader = 0;
    }
    if (m_vertexShader)
    {
        DirectX::g_rasterizer->ReleaseVertexShader(m_vertexShader);
        m_vertexShader = 0;
    }
}

// Deletes the textures of one of the pictures.
// FUNCTION: 00731680 ?ReleasePicture@MoviePlayer@@AAEXH@Z
void MoviePlayer::ReleasePicture(int picture)
{
    delete m_pictures[picture].m_textures[0];
    delete m_pictures[picture].m_textures[1];
    delete m_pictures[picture].m_textures[2];
    delete m_pictures[picture].m_textures[3];
    m_pictures[picture].m_textures[0] = 0;
    m_pictures[picture].m_textures[2] = 0;
    m_pictures[picture].m_textures[1] = 0;
    m_pictures[picture].m_textures[3] = 0;
}

// The same for the picture that is drawn.
// FUNCTION: 007316e0 ?ReleaseShownPicture@MoviePlayer@@AAEXXZ
void MoviePlayer::ReleaseShownPicture()
{
    delete m_pictures[2].m_textures[0];
    delete m_pictures[2].m_textures[1];
    delete m_pictures[2].m_textures[2];
    delete m_pictures[2].m_textures[3];
    m_pictures[2].Clear();
}

// The same for all three.
// FUNCTION: 00731740 ?ReleasePictures@MoviePlayer@@AAEXXZ
void MoviePlayer::ReleasePictures()
{
    for (int i = 0; i < 2; ++i)
    {
        delete m_pictures[i].m_textures[0];
        delete m_pictures[i].m_textures[1];
        delete m_pictures[i].m_textures[2];
        delete m_pictures[i].m_textures[3];
        m_pictures[i].m_textures[0] = 0;
        m_pictures[i].m_textures[2] = 0;
        m_pictures[i].m_textures[1] = 0;
        m_pictures[i].m_textures[3] = 0;
    }
    ReleaseShownPicture();
}

// FUNCTION: 00731800 ?IsOpen@MoviePlayer@@QBE_NXZ
bool MoviePlayer::IsOpen() const { return m_movie != 0; }

// Stops the movie for a while, or lets it go on.
// FUNCTION: 00731810 ?Pause@MoviePlayer@@QAEX_N@Z
void MoviePlayer::Pause(bool isPaused)
{
    if (m_movie)
    {
        if (isPaused)
        {
            if (!m_isPaused)
                BinkPause(m_movie, 1);
        }
        else if (m_isPaused)
            BinkPause(m_movie, 0);
    }
    m_isPaused = isPaused;
}

// 0 without a movie.
// FUNCTION: 00731870 ?GetPicture@MoviePlayer@@QAEIXZ
unsigned MoviePlayer::GetPicture()
{
    unsigned picture = 0;
    if (m_movie)
        picture = m_movie->m_picture;
    return picture;
}

// Does nothing for the first picture and while the movie stands still.
// FUNCTION: 00731880 ?Wait@MoviePlayer@@QAEXXZ
void MoviePlayer::Wait()
{
    if (!m_isPaused && !m_isFirstPicture)
    {
        BinkMovie* movie = m_movie;
        if (movie)
        {
            while (BinkWait(movie))
                ;
        }
    }
}

// Closes the file and gives everything back that the movie needed.
// FUNCTION: 007318b0 ?Close@MoviePlayer@@QAEXXZ
void MoviePlayer::Close()
{
    if (m_movie)
    {
        BinkClose(m_movie);
        m_movie = 0;
    }
    if (m_file)
    {
        CloseHandle(m_file);
        m_file = 0;
    }
    ReleasePictures();
    ReleaseShaders();
}

// The program has one of them.
// FUNCTION: 00731930 ?Create@MoviePlayer@@SAXXZ
void MoviePlayer::Create() { g_moviePlayer = new ((HeapReference&)g_shadowrunHeap) MoviePlayer; }

// False when one of the shaders cannot be made; then there is none.
// FUNCTION: 007319a0 ?CreateShaders@MoviePlayer@@AAE_NXZ
bool MoviePlayer::CreateShaders()
{
    if (!m_pixelShader && DirectX::g_rasterizer->CreatePixelShader(g_moviePixelShader, &m_pixelShader) < 0)
    {
        ReleaseShaders();
        return false;
    }
    if (!m_vertexShader && DirectX::g_rasterizer->CreateVertexShader(0, g_movieVertexShader, &m_vertexShader, 0) < 0)
    {
        ReleaseShaders();
        return false;
    }
    return true;
}

// Makes a texture and says where its memory is. Without memory only the size is wanted.
// FUNCTION: 00731a00 ?CreateTexture@MoviePlayer@@AAE_NHHHHPAPAVDXTexture@DirectX@@PAPAXPAH2@Z
bool MoviePlayer::CreateTexture(int width, int height, int format, int pool, DirectX::DXTexture** texture, void** memory, int* rowSize,
                                int* size)
{
    DirectX::DXTexture* made = new DirectX::DXTexture;
    *texture = made;
    made->CreateEmpty(width, height, 1, 1, 0, format, pool);
    if ((*texture)->m_texture)
    {
        if (memory)
        {
            DirectX::LockedTexture lock;
            (*texture)->m_texture->Lock(0, &lock, 0, 0);
            *memory = lock.m_memory;
            *rowSize = lock.m_rowSize;
            *size = lock.m_rowSize * height;
            (*texture)->m_texture->Unlock(0);
            return true;
        }
        *size = width * height;
        return true;
    }
    delete *texture;
    *texture = 0;
    return false;
}

// Makes the textures in the graphics card. The transparency only when the movie has one.
// FUNCTION: 00731b30 ?CreateShownPicture@MoviePlayer@@AAE_NXZ
bool MoviePlayer::CreateShownPicture()
{
    int i = 2;
    m_pictures[i].m_textures[0] = 0;
    m_pictures[i].m_textures[2] = 0;
    m_pictures[i].m_textures[1] = 0;
    m_pictures[i].m_textures[3] = 0;
    if (!CreateTexture(m_memory.m_width, m_memory.m_height, kFormatOneByte, kGraphicsMemory,
                       &m_pictures[i].m_textures[0], 0, 0, &m_pictures[i].m_sizes[0]))
        return false;
    if (!CreateTexture(m_memory.m_colorWidth, m_memory.m_colorHeight, kFormatOneByte, kGraphicsMemory,
                       &m_pictures[i].m_textures[1], 0, 0, &m_pictures[i].m_sizes[1]))
        return false;
    if (!CreateTexture(m_memory.m_colorWidth, m_memory.m_colorHeight, kFormatOneByte, kGraphicsMemory,
                       &m_pictures[i].m_textures[2], 0, 0, &m_pictures[i].m_sizes[2]))
        return false;
    if (m_memory.m_pictures[0].m_parts[3].m_isUsed
        && !CreateTexture(m_memory.m_width, m_memory.m_height, kFormatOneByte, kGraphicsMemory,
                          &m_pictures[i].m_textures[3], 0, 0, &m_pictures[i].m_sizes[3]))
        return false;
    return true;
}

// Makes the textures that Bink writes into, and those in the graphics card.
// FUNCTION: 00731c20 ?CreatePictures@MoviePlayer@@AAE_NXZ
bool MoviePlayer::CreatePictures()
{
    int numPictures = m_memory.m_numPictures;
    for (int i = 0; i < numPictures; ++i)
    {
        m_pictures[i].m_textures[0] = 0;
        m_pictures[i].m_textures[2] = 0;
        m_pictures[i].m_textures[1] = 0;
        m_pictures[i].m_textures[3] = 0;
        if (m_memory.m_pictures[i].m_parts[0].m_isUsed
            && !CreateTexture(m_memory.m_width, m_memory.m_height, kFormatOneByte, kNormalMemory,
                              &m_pictures[i].m_textures[0], &m_memory.m_pictures[i].m_parts[0].m_memory,
                              &m_memory.m_pictures[i].m_parts[0].m_rowSize, &m_pictures[i].m_sizes[0]))
            goto failed;
        if (m_memory.m_pictures[i].m_parts[1].m_isUsed
            && !CreateTexture(m_memory.m_colorWidth, m_memory.m_colorHeight, kFormatOneByte, kNormalMemory,
                              &m_pictures[i].m_textures[1], &m_memory.m_pictures[i].m_parts[1].m_memory,
                              &m_memory.m_pictures[i].m_parts[1].m_rowSize, &m_pictures[i].m_sizes[1]))
            goto failed;
        if (m_memory.m_pictures[i].m_parts[2].m_isUsed
            && !CreateTexture(m_memory.m_colorWidth, m_memory.m_colorHeight, kFormatOneByte, kNormalMemory,
                              &m_pictures[i].m_textures[2], &m_memory.m_pictures[i].m_parts[2].m_memory,
                              &m_memory.m_pictures[i].m_parts[2].m_rowSize, &m_pictures[i].m_sizes[2]))
            goto failed;
        if (m_memory.m_pictures[i].m_parts[3].m_isUsed
            && !CreateTexture(m_memory.m_width, m_memory.m_height, kFormatOneByte, kNormalMemory,
                              &m_pictures[i].m_textures[3], &m_memory.m_pictures[i].m_parts[3].m_memory,
                              &m_memory.m_pictures[i].m_parts[3].m_rowSize, &m_pictures[i].m_sizes[3]))
            goto failed;
    }
    if (!CreateShownPicture())
    {
    failed:
        ReleasePictures();
        return false;
    }
    return true;
}

// The movie is drawn as large as the screen.
// FUNCTION: 00731d70 ?TakeScreenSize@MoviePlayer@@AAEXXZ
void MoviePlayer::TakeScreenSize()
{
    const Elemental::RenderTarget* screen = g_renderTargetManager->GetScreen();
    m_screenHeight = screen->m_viewport.m_height;
    m_screenWidth = screen->m_viewport.m_width;
}

// Copies the picture that Bink wrote last into the graphics card.
// FUNCTION: 00731d90 ?CopyPicture@MoviePlayer@@AAEXXZ
void MoviePlayer::CopyPicture()
{
    int i = m_memory.m_current;
    m_pictures[i].m_textures[0]->m_texture->MarkChanged(0);
    m_pictures[i].m_textures[1]->m_texture->MarkChanged(0);
    m_pictures[i].m_textures[2]->m_texture->MarkChanged(0);
    DirectX::Direct3DDevice* device = DirectX::g_rasterizer->m_device;
    device->CopyTexture(m_pictures[i].m_textures[0]->m_texture, m_pictures[2].m_textures[0]->m_texture);
    device->CopyTexture(m_pictures[i].m_textures[1]->m_texture, m_pictures[2].m_textures[1]->m_texture);
    device->CopyTexture(m_pictures[i].m_textures[2]->m_texture, m_pictures[2].m_textures[2]->m_texture);
    if (m_pictures[i].m_textures[3])
    {
        m_pictures[i].m_textures[3]->m_texture->MarkChanged(0);
        device->CopyTexture(m_pictures[i].m_textures[3]->m_texture, m_pictures[2].m_textures[3]->m_texture);
    }
}

static inline float GetSmaller(float a, float b) { return a < b ? a : b; }

// Draws the picture in the middle of the screen, as large as it fits without a change of its shape.
// FUNCTION: 00731e50 ?Draw@MoviePlayer@@AAEXXZ
void MoviePlayer::Draw()
{
    struct Corner
    {
        float x, y, z, u, v;
    };
    // Names of Direct3D for states, with our words.
    enum { kAddressU = 1, kAddressV = 2, kAddressW = 3, kLarger = 5, kSmaller = 6 };
    enum { kUsesDepth = 7, kWritesDepth = 14, kHiddenSides = 22, kIsBlended = 27 };
    enum { kStrip = 5, kPlaceAndTexture = 0x102 };

    DirectX::Rasterizer* rasterizer = DirectX::g_rasterizer;
    for (int i = 0; i < 4; ++i)
    {
        rasterizer->SetSamplerState(i, kLarger, 2);
        rasterizer->SetSamplerState(i, kSmaller, 2);
        rasterizer->SetSamplerState(i, kAddressU, 3);
        rasterizer->SetSamplerState(i, kAddressV, 3);
        rasterizer->SetSamplerState(i, kAddressW, 3);
    }
    rasterizer->SetTexture(0, m_pictures[2].m_textures[0]->m_texture);
    rasterizer->SetTexture(1, m_pictures[2].m_textures[1]->m_texture);
    rasterizer->SetTexture(2, m_pictures[2].m_textures[2]->m_texture);
    rasterizer->SetRenderState(kUsesDepth, 0);
    rasterizer->SetRenderState(kWritesDepth, 0);
    rasterizer->SetRenderState(kHiddenSides, 1);
    rasterizer->SetPixelShaderConstants(0, g_movieColorValues, 4);
    rasterizer->m_device->SetVertexKind(kPlaceAndTexture);
    rasterizer->SetVertexShader(m_vertexShader);
    rasterizer->SetPixelShader(m_pixelShader);
    rasterizer->SetRenderState(kIsBlended, 0);

    float movieWidth = (float)(int)m_movie->m_width;
    float movieHeight = (float)(int)m_movie->m_height;
    bool isWide = g_isWideScreen;
    float scaleX = (float)m_screenWidth / movieWidth;
    float scaleY = (float)m_screenHeight / movieHeight;
    scaleX = GetSmaller(scaleX, scaleY);
    float scale = scaleX;
    float width = scale * movieWidth;
    float height = scale * movieHeight;
    if (isWide)
        height = (float)((float)((float)m_screenHeight / m_screenWidth) * (16.0f / 9.0f)) * height;
    float x = (m_screenWidth - width) * 0.5f;
    float y = (m_screenHeight - height) * 0.5f;
    float halfWidth = m_screenWidth * 0.5f;
    float halfHeight = m_screenHeight * 0.5f;
    Corner* memory;
    rasterizer->BeginVertices(kStrip, 4, sizeof(Corner), (void**)&memory);
    Corner* corners = memory;
    corners[0].x = (x - halfWidth) / halfWidth;
    corners[0].y = -((y - halfHeight) / halfHeight);
    corners[0].z = 0;
    corners[0].u = 0;
    corners[0].v = 0;
    corners[1] = corners[0];
    corners[1].x = (x + width - halfWidth) / halfWidth;
    corners[1].u = 1;
    corners[2] = corners[0];
    corners[2].y = -((y + height - halfHeight) / halfHeight);
    corners[2].v = 1;
    corners[3] = corners[1];
    corners[3].y = corners[2].y;
    corners[3].v = 1;
    rasterizer->EndVertices();
    rasterizer->SetTexture(0, 0);
    rasterizer->SetTexture(1, 0);
    rasterizer->SetTexture(2, 0);
}

// The movie stands still until RestoreGraphics. The two pictures that Bink writes are in normal memory and stay.
// FUNCTION: 00732220 ?ReleaseGraphics@MoviePlayer@@QAEXXZ
void MoviePlayer::ReleaseGraphics()
{
    if (!m_movie)
        return;
    if (!m_isPaused)
        BinkPause(m_movie, 1);
    m_isPaused = true;
    ReleaseShownPicture();
    ReleaseShaders();
}

// Makes everything again and lets the movie go on. False when there is no movie, or when it had to be closed.
// FUNCTION: 00732290 ?RestoreGraphics@MoviePlayer@@QAE_NXZ
bool MoviePlayer::RestoreGraphics()
{
    if (m_movie)
    {
        TakeScreenSize();
        CreateShaders();
        if (CreateShownPicture())
        {
            if (m_movie && m_isPaused)
                BinkPause(m_movie, 0);
            m_isPaused = false;
        }
        else
            Close();
    }
    return m_movie != 0;
}

// Pictures that are too late are not shown.
// FUNCTION: 00732300 ?ShowNextPicture@MoviePlayer@@QAE_NXZ
bool MoviePlayer::ShowNextPicture()
{
    if (m_isPaused)
        return true;
    BinkMovie* movie = m_movie;
    if (!movie || movie->m_picture == movie->m_numPictures)
        return false;
    if (!m_isFirstPicture)
        BinkNextFrame(movie);
    BinkDoFrame(movie);
    while (BinkShouldSkip(movie))
    {
        BinkNextFrame(movie);
        BinkDoFrame(movie);
    }
    CopyPicture();
    Draw();
    m_isFirstPicture = false;
    return true;
}

// A movie that is still open is not closed here.
// FUNCTION: 00732380 ?Destroy@MoviePlayer@@SAXXZ
void MoviePlayer::Destroy()
{
    delete g_moviePlayer;
    g_moviePlayer = 0;
}

static __forceinline void ChooseSoundTrack(unsigned track) { BinkSetSoundTrack(1, &track); }

// Opens the file and makes everything to draw it. False when one of the steps does not work.
// FUNCTION: 007323b0 ?Open@MoviePlayer@@QAE_NABVSharedString@@_NI@Z
bool MoviePlayer::Open(const SharedString& name, bool canReadAhead, unsigned soundTrack)
{
    enum { kFileAlreadyOpen = 0x800000, kOwnMemory = 0x400, kHasIoSize = 0x1000000, kHasSoundTrack = 0x4000 };

    m_isPaused = false;
    m_isFirstPicture = true;
    if (!m_hasSound)
    {
        BinkSetSoundSystem(BinkOpenXAudio, 0);
        m_hasSound = true;
    }
    SharedWString path = g_resourceManager->GetPath(name);
    unsigned flags = kOwnMemory;
    if (canReadAhead)
    {
        BinkSetIOSize(20 * 1024 * 1024);
        flags = kOwnMemory | kHasIoSize;
    }
    ChooseSoundTrack(soundTrack);
    if (FileExists(path.GetText()))
    {
        m_file = OpenFile(path, 0x80000000, 0, 0, 3, 0x8000000, 0);
        m_movie = BinkOpen(m_file, flags | kFileAlreadyOpen | kHasSoundTrack);
    }
    if (!IsWindowVisible(g_window))
        ShowWindow(g_window, 5);
    BinkMovie* movie = m_movie;
    if (movie)
    {
        TakeScreenSize();
        if (CreateShaders())
        {
            BinkGetFrameBuffersInfo(movie, &m_memory);
            if (CreatePictures())
            {
                BinkRegisterFrameBuffers(movie, &m_memory);
                goto done;
            }
        }
    }
    Close();
done:
    return m_movie != 0;
}

// INLINE: 00731980 ??_GMoviePlayer@@QAEPAXI@Z

// Left out: 00731360, 00731580, 007317f0 (empty functions): the owners are unknown.
