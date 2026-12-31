// The numbers of the Sound Editor's dialogs, of their controls and of its texts, for its sources and for its resources
// (src/soundedit/SoundEditor.rc). The names are ours.
#ifndef RESOURCE_V20_H
#define RESOURCE_V20_H

#define IDD_MAKE_CAM 101        // how far the library is
#define IDD_DESCRIPTIONS 107
#define IDD_SOUNDS 108

// The list's dialogs: their controls and the first of their texts.
#define DLG_KIND 0x40e          // the kinds of description (their names are the texts from 10000 on)
#define DLG_NEW 0x40f
#define DLG_REMOVE 0x410
#define DLG_EDIT 0x411
#define DLG_LIST 0x412
#define DLG_COPY 0x413
#define DLG_FILE 0x414          // the files the descriptions come from
#define DLG_ALL_SOUNDS 0x4cb
#define TEXT_KINDS 10000

// The controls beside the list's in the dialog of the sounds.
#define DLG_WAVE 0x3e9          // choose a file
#define DLG_WAVE_NAME 0x3ea
#define DLG_SAVE 0x3eb
#define DLG_MAKE_CAM 0x3ec
#define DLG_SAVE_AS 0x3ed
#define DLG_NO_WAVE 0x3ee
#define DLG_OPEN 0x3ef
#define DLG_RATE 0x3f1
#define DLG_BITS 0x3f2
#define DLG_CHANNELS 0x3f3
#define DLG_SIZE 0x3f4
#define DLG_PLAY_WAVE 0x3f5
#define DLG_PLAY 0x3f6

// The small dialog's controls while the library is made.
#define CAM_TYPE 0x3ee
#define CAM_DATA 0x3ef
#define CAM_FILE 0x3f0
#define CAM_OUTPUT 0x3f1
#define CAM_SIZE 0x3f2

#endif
