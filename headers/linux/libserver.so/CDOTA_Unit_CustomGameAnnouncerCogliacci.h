#pragma once

class CDOTA_Unit_CustomGameAnnouncerCogliacci : public CDOTA_BaseNPC /*0x0*/  // sizeof 0x1D38, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x1D10]; // offset 0x0
    GameTime_t m_flLastSpeakTime; // offset 0x1D10, size 0x4, align 255
    GameTime_t m_flPostSpeechTime; // offset 0x1D14, size 0x4, align 255
    GameTime_t m_flHoldEncourageTime; // offset 0x1D18, size 0x4, align 255
    GameTime_t m_flLastEncourageTime; // offset 0x1D1C, size 0x4, align 255
    int32 m_nHeroSelected; // offset 0x1D20, size 0x4, align 4
    int32 m_nCallbacksIssued; // offset 0x1D24, size 0x4, align 4
    int32 m_nLastShopStage; // offset 0x1D28, size 0x4, align 4
    bool m_bIsSpeaking; // offset 0x1D2C, size 0x1, align 1
    bool m_bSpeakDisabled; // offset 0x1D2D, size 0x1, align 1
    bool m_bSilencedForGame; // offset 0x1D2E, size 0x1, align 1
    bool m_bQueuedLinePlaysOverHeroConversation; // offset 0x1D2F, size 0x1, align 1
    bool m_bQueuedLineIsRoomResult; // offset 0x1D30, size 0x1, align 1
    char _pad_1D31[0x7]; // offset 0x1D31
};
