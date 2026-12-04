#pragma once

class CDOTA_Unit_CustomGameAnnouncerCogliacci : public CDOTA_BaseNPC /*0x0*/  // sizeof 0x1A50, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x1A2C]; // offset 0x0
    GameTime_t m_flLastSpeakTime; // offset 0x1A2C, size 0x4, align 255
    GameTime_t m_flPostSpeechTime; // offset 0x1A30, size 0x4, align 255
    GameTime_t m_flHoldEncourageTime; // offset 0x1A34, size 0x4, align 255
    GameTime_t m_flLastEncourageTime; // offset 0x1A38, size 0x4, align 255
    int32 m_nHeroSelected; // offset 0x1A3C, size 0x4, align 4
    int32 m_nCallbacksIssued; // offset 0x1A40, size 0x4, align 4
    int32 m_nLastShopStage; // offset 0x1A44, size 0x4, align 4
    bool m_bIsSpeaking; // offset 0x1A48, size 0x1, align 1
    bool m_bSpeakDisabled; // offset 0x1A49, size 0x1, align 1
    bool m_bSilencedForGame; // offset 0x1A4A, size 0x1, align 1
    bool m_bQueuedLinePlaysOverHeroConversation; // offset 0x1A4B, size 0x1, align 1
    bool m_bQueuedLineIsRoomResult; // offset 0x1A4C, size 0x1, align 1
    char _pad_1A4D[0x3]; // offset 0x1A4D
};
