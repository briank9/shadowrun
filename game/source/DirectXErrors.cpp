// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DirectXErrors.cpp - the texts for the error numbers of DirectInput and of the voice part of DirectPlay, at 0x0052f7d0-0x00530530 in the
// exe. The names are ours, the texts are those of the exe (some end with a space).

// The exe has this text once, but returns it in two places that cl did not join; so one of them did not name it directly.
static const wchar_t s_bufferTooSmall[] = L"The supplied buffer is not large enough to contain the requested data. ";

// ReportError asks for every error that Direct3D reports, although Direct3D has none of these numbers but the general ones.
// FUNCTION: 0052f7d0 ?GetInputErrorText@@YAPB_WJ@Z
const wchar_t* GetInputErrorText(long error)
{
    switch (error)
    {
    case (int)0x8000000a:
        return L"Data is not yet available.";
    case (int)0x80004001:
        return L"The function called is not supported at this time. This value is equal to the E_NOTIMPL standard COM return value.";
    case (int)0x80004005:
        return L"An undetermined error occurred inside the DirectInput subsystem. This value is equal to the E_FAIL standard COM return value.";
    case (int)0x80004003:
        return L"An invalid pointer, usually NULL, was passed as a parameter.";
    case (int)0x80004002:
        return L"The object does not support the specified interface. This value is equal to the E_NOINTERFACE standard COM return value.";
    case (int)0x80040110:
        return L"This object does not support aggregation.";
    case (int)0x80040201:
        return L"The device is full.";
    case (int)0x80040154:
        return L"The device or device instance is not registered with DirectInput. This value is equal to the REGDB_E_CLASSNOTREG standard COM return value.";
    case (int)0x80040208:
        return L"The parameters were updated in memory but were not downloaded to the device because the device does not support updating an effect while it is still playing.";
    case (int)0x80040204:
        return L"The device cannot be reinitialized because effects are attached to it.";
    case (int)0x80040206:
        return L"The effect could not be downloaded because essential information is missing. For example, no axes have been associated with the effect, or no type-specific information has been supplied.";
    case (int)0x8004020b:
        return L"An error has occured either reading the vendor-supplied action-mapping file for the device or reading or writing the user configuration mapping file for the device.";
    case (int)0x80040202:
        return L"Not all the requested information fit into the buffer.";
    case (int)0x80040207:
        return L"The device is not buffered. Set the DIPROP_BUFFERSIZE property to enable buffering.";
    case (int)0x80040203:
        return L"The effect is not downloaded.";
    case (int)0x80040205:
        return L"The operation cannot be performed unless the device is acquired in DISCL_EXCLUSIVE mode.";
    case (int)0x8004020a:
        return L"More information was requested to be sent than can be sent to the device.";
    case (int)0x80040209:
        return L"The operation could not be completed because the device is not plugged in.";
    case (int)0x80070002:
        return L"The requested object does not exist.";
    case (int)0x80070077:
        return L"The object could not be created due to an incompatible driver version or mismatched or incomplete driver components.";
    case (int)0x80070005:
        return L"The device already has an event notification associated with it. This value is equal to the E_ACCESSDENIED standard COM return value.";
    case (int)0x8007001e:
        return L"Access to the input device has been lost. It must be reacquired.";
    case (int)0x80070057:
        return L"An invalid parameter was passed to the returning function, or the object was not in a state that permitted the function to be called. This value is equal to the E_INVALIDARG standard COM return value.";
    case (int)0x8007000c:
        return L"The operation cannot be performed unless the device is acquired.";
    case (int)0x80070015:
        return L"This object has not been initialized.";
    case (int)0x8007000e:
        return L"The DirectInput subsystem could not allocate sufficient memory to complete the call. This value is equal to the E_OUTOFMEMORY standard COM return value.";
    case (int)0x80070006:
        return L"The HWND parameter is not a valid top-level window that belongs to the process";
    case (int)0x800700aa:
        return L"The operation cannot be performed while the device is acquired.";
    case (int)0x80070481:
        return L"The application was written for an unsupported prerelease version of DirectInput.";
    case (int)0x8007047e:
        return L"The application requires a newer version of DirectInput.";
    case (int)0x800704df:
        return L"This object is already initialized";
    case (int)0x8015001e:
        return s_bufferTooSmall;
    case (int)0x80150087:
    case (int)0x80158420:
        return L"The player ID is not recognized as a valid player ID for this game session. ";
    case (int)0x80150096:
        return L"The handle specified is invalid. ";
    case (int)0x8015012c:
        return L"The transport has lost the connection to the session. ";
    case (int)0x8015012e:
        return L"The session specified is not a voice session. ";
    case (int)0x80150168:
        return L"The connection to the voice session has been lost. ";
    case (int)0x80150169:
        return L"The IDirectPlayVoiceClient::Initialize or IDirectPlayVoiceServer::Initialize method must be called before calling this method. ";
    case (int)0x8015016a:
        return L"The DirectPlayVoice object is connected. ";
    case (int)0x8015016b:
        return L"The DirectPlayVoice object is not connected. ";
    case (int)0x8015016e:
        return L"The connection is being disconnected. ";
    case (int)0x8015016f:
        return L"The object does not have the permission to perform this operation. ";
    case (int)0x80150170:
        return L"The specified target is not a valid player ID or group ID for this voice session. ";
    case (int)0x80150171:
        return L"The object is not the host of the voice session. ";
    case (int)0x80150172:
        return L"The specified compression type is not supported on the local computer. ";
    case (int)0x80150173:
        return L"An asynchronous call of this type is already pending. ";
    case (int)0x80150174:
        return L"A failure was encountered initializing the sound card. ";
    case (int)0x80150175:
        return L"The operation could not be performed in the specified time. ";
    case (int)0x80150176:
        return L"The connect operation was canceled before it could be completed. ";
    case (int)0x80150177:
        return L"The local computer does not support 3-D sound. ";
    case (int)0x80150178:
        return L"There is already a user buffer for the specified ID. ";
    case (int)0x80150179:
        return L"There is no user buffer for the specified ID. ";
    case (int)0x8015017a:
        return L"The object is the host of the session. ";
    case (int)0x8015017b:
        return L"The object is not the host of the session. ";
    case (int)0x8015017c:
        return L"The specified device is invalid. ";
    case (int)0x8015017d:
        return L"An error in the recording system occurred. ";
    case (int)0x8015017e:
        return L"An error in the playback system occurred. ";
    case (int)0x8015017f:
        return L"An error occurred while sending data. ";
    case (int)0x80150183:
        return L"The specified audio configuration has not been tested. Call the IDirectPlayVoiceTest::CheckAudioSetup method. ";
    case (int)0x80150184:
        return L"The client connected to a voice session that is incompatible with the host. ";
    case (int)0x80150187:
        return L"The Initialize method failed because the object has already been initialized. ";
    case (int)0x80150188:
        return L"The specified object is not a valid transport. ";
    case (int)0x80150189:
        return L"This operation cannot be performed because no callback function was specified. ";
    case (int)0x8015018a:
        return L"Specified transport is not yet initialized. ";
    case (int)0x8015018b:
        return L"Specified transport is valid but is not connected/hosting. ";
    case (int)0x8015018c:
        return L"Specified transport is connected/hosting but no local player exists. ";
    case (int)0x80158030:
        return L"The operation was canceled before it could be completed.";
    case (int)0x80158040:
        return L"The address specified is invalid. ";
    case (int)0x80158060:
        return L"The object is already connected to the session. ";
    case (int)0x80158050:
        return L"An attempt to call the Close method on a session has been made more than once. ";
    case (int)0x80158070:
        return L"The client is already disconnecting from the session. ";
    case (int)0x80158080:
        return L"The object has already been initialized. ";
    case (int)0x80158100:
        return L"The supplied buffer is not large enough to contain the requested data. ";
    case (int)0x80158110:
        return L"The operation could not be canceled. ";
    case (int)0x80158120:
        return L"A new group cannot be created. ";
    case (int)0x80158130:
        return L"A new player cannot be created. ";
    case (int)0x80158140:
        return L"The lobby cannot launch the specified application. ";
    case (int)0x80158150:
        return L"The method is in the process of connecting to the network. ";
    case (int)0x80158160:
        return L"The service provider connection was reset while data was being sent. ";
    case (int)0x80158175:
        return L"The application data is too large for the service provider's Maximum Transmission Unit. ";
    case (int)0x80158180:
        return L"Requested element is not part of the address. ";
    case (int)0x80158210:
        return L"The query data specified is too large. ";
    case (int)0x80158220:
        return L"The response to an enumeration query is too large. ";
    case (int)0x8015004a:
    case (int)0x80158230:
        return L"An exception occurred when processing the request. ";
    case (int)0x80158240:
        return L"The specified group is not empty. ";
    case (int)0x80158260:
        return L"The DPN_MSGID_INDICATE_CONNECT system message returned something other than S_OK in response to a connect request. ";
    case (int)0x80158270:
        return L"The host in a peer session (with host migration enabled) terminated the session. ";
    case (int)0x80158280:
        return L"The address specified is not complete. ";
    case (int)0x80158290:
        return L"Address format is invalid. ";
    case (int)0x80158300:
        return L"The GUID supplied for the application is invalid. ";
    case (int)0x80158310:
        return L"The command specified is invalid. ";
    case (int)0x80158320:
        return L"The address for the local computer or adapter is invalid. ";
    case (int)0x80150078:
    case (int)0x80158340:
        return L"The flags passed to this method are invalid. ";
    case (int)0x80150091:
    case (int)0x80158350:
        return L"The group ID is not recognized as a valid group ID for this game session. ";
    case (int)0x80158360:
        return L"The handle specified is invalid. ";
    case (int)0x80158370:
        return L"The specified remote address is invalid. ";
    case (int)0x80158380:
        return L"The GUID for the application instance is invalid. ";
    case (int)0x80158390:
        return L"The interface parameter is invalid. This value will be returned in a connect request if the connecting player was not a client in a client/server game or a peer in a peer-to-peer game. ";
    case (int)0x80150082:
    case (int)0x80158400:
        return L"The DirectPlay object pointer is invalid. ";
    case (int)0x80158410:
        return L"An invalid password was supplied when attempting to join a session that requires a password. ";
    case (int)0x80158430:
        return L"The specified priority is not within the range of allowed priorities, which is inclusively from 0 through 65535. ";
    case (int)0x80158440:
        return L"String specified as a parameter is invalid. ";
    case (int)0x80158450:
        return L"Specified string is not a valid DirectPlay URL. ";
    case (int)0x80158460:
        return L"There was an attempt to connect to an invalid version of DirectPlay. ";
    case (int)0x80158470:
        return L"The communication link that DirectPlay is attempting to use is not capable of this function. ";
    case (int)0x80158480:
        return L"No communication link was established. ";
    case (int)0x80158490:
        return L"There is currently no player acting as the host of the session. ";
    case (int)0x80158510:
        return L"There was no response from the specified target. ";
    case (int)0x80158520:
        return L"Object is read-only; this function is not allowed on this object. ";
    case (int)0x80158530:
        return L"An attempt by the client to connect to a nonhost computer. Additionally, this error value may be returned by a nonhost that tries to set the application description. ";
    case (int)0x80158610:
        return L"The request to connect to the host or server failed because the maximum number of players allotted for the session has been reached. ";
    case (int)0x80158590:
        return L"A player has tried to join a peer-peer session where at least one other existing player in the session cannot connect to the joining player. ";
    case (int)0x80158570:
        return L"A player has lost the connection to the session. ";
    case (int)0x80158630:
        return L"The operation could not complete because it has timed out. ";
    case (int)0x8876017c:
        return L"Direct3D does not have enough display memory to perform the operation.";
    case (int)0x80150180:
    case (int)0x80158650:
        return L"The user canceled the operation. ";
    case (int)0x80158640:
        return L"The requested object has not been initialized. ";
    case (int)0x88760818:
        return L"The pixel format of the texture surface is not valid.";
    case (int)0x88760821:
        return L"The currently set render states cannot be used together.";
    case (int)0x8876081e:
        return L"The current texture filters cannot be used together.";
    case (int)0x88760868:
        return L"The device is lost and cannot be restored at the current time, so rendering is not possible.";
    case (int)0x88760869:
        return L"The device cannot be reset. ";
    case (int)0x88760827:
        return L"Internal driver error.";
    case (int)0x8876086c:
        return L"The method call is invalid. For example, a method's parameter may have an invalid value.";
    case (int)0x8876086b:
        return L"The requested device type is not valid.";
    case (int)0x88760867:
        return L"There is more data available than the specified buffer size can hold.";
    case (int)0x8876086a:
        return L"This device does not support the queried technique.";
    case (int)0x88760866:
        return L"The requested item was not found.";
    case (int)0x8876081d:
        return L"The application is requesting more texture-filtering operations than the device supports.";
    case (int)0x8876081c:
        return L"The device does not support a specified texture-blending argument for the alpha channel.";
    case (int)0x8876081b:
        return L"The device does not support a specified texture-blending operation for the alpha channel.";
    case (int)0x8876081a:
        return L"The device does not support a specified texture-blending argument for color values.";
    case (int)0x88760819:
        return L"The device does not support a specified texture-blending operation for color values.";
    case (int)0x8876081f:
        return L"The device does not support the specified texture factor value.";
    case (int)0x88760822:
        return L"The device does not support the specified texture filter.";
    case (int)0x88760826:
        return L"The current textures cannot be used simultaneously. This generally occurs when a multitexture device requires that all palletized textures simultaneously enabled also share the same palette.";
    case 0:
        return L"No error occurred.";
    case 1:
        return L"The device buffer overflowed and some input was lost. This value is equal to the S_FALSE standard COM return value.";
    case 3:
        return L"The parameters of the effect were successfully updated, but the effect could not be downloaded because the associated device was not acquired in exclusive mode. ";
    case 4:
        return L"The effect was stopped, the parameters were updated, and the effect was restarted.";
    case 2:
        return L"The device is a polled device. As a result, device buffering does not collect any data and event notifications is not signaled until the IDirectInputDevice8::Poll method is called. ";
    case 11:
        return L"The action map was applied to the device, but the settings could not be saved.";
    case 8:
        return L"The parameters of the effect were successfully updated, but some of them were beyond the capabilities of the device and were truncated to the nearest supported value.";
    case 12:
        return L"Equal to DI_EFFECTRESTARTED | DI_TRUNCATED.";
    case 19:
        return L"A SUCCESS code indicating that settings cannot be modified.";
    case 0x15000a:
        return L"The sound card can only be run in half-duplex mode. ";
    case 0x150005:
        return L"The sound card is capable of full-duplex operation. ";
    default:
        return L"Undefined Error";
    }
}
