/* Ids of DirectShow's multimedia streaming, as a library object of the two Gold programs holds them.
   The names and their order are measured; no value is written here. ids.h is made at build time by
   tools/idlids.py from AMSTREAM.IDL, AUSTREAM.IDL and MMSTREAM.IDL of the compiler's own headers. */
#include <objbase.h>
#include "ids.h"

#define ID(name) const GUID name = UUID_##name

ID(CLSID_AMMediaTypeStream);
ID(CLSID_AMAudioData);
ID(CLSID_AMAudioStream);
ID(CLSID_AMDirectDrawStream);
ID(MSPID_PrimaryAudio);
ID(MSPID_PrimaryVideo);
ID(IID_IAudioData);
ID(IID_IMemoryData);
ID(IID_IAudioStreamSample);
ID(IID_IAudioMediaStream);
ID(CLSID_AMMultiMediaStream);
ID(LIBID_DirectShowStreamLib);
ID(IID_IAMMediaTypeSample);
ID(IID_IAMMediaTypeStream);
ID(IID_IDirectDrawMediaSample);
ID(IID_IDirectDrawMediaSampleAllocator);
ID(IID_IMediaStreamFilter);
ID(IID_IAMMediaStream);
ID(IID_IAMMultiMediaStream);
ID(IID_IDirectShowStream);
