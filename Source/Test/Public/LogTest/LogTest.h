#pragma once

#include "CoreMinimal.h"

// 그리고 아무 beginplay() 위에 GABLogStartFrame = GFrameCounter; 붙여넣으면 됨 

extern uint64 GABLogSequence;
extern uint64 GABLogFrame;
extern uint64 GABLogStartFrame;

#define LOG_CALLINFO ANSI_TO_TCHAR(__FUNCTION__)

#define AB_LOG(LogCat, Verbosity, Format, ...) \
do \
{ \
    if (GWorld && GWorld->IsGameWorld()) \
    { \
        if (GABLogFrame != GFrameCounter) \
        { \
            GABLogFrame = GFrameCounter; \
            GABLogSequence = 0; \
        } \
        \
        const uint64 Sequence = ++GABLogSequence; \
        const uint64 RuntimeFrame = GFrameCounter - GABLogStartFrame; \
        \
        UE_LOG(LogCat, Verbosity, TEXT("[Frame:%llu][%02llu] %-50s %s"), \
            RuntimeFrame, Sequence, LOG_CALLINFO, \
            *FString::Printf(Format, ##__VA_ARGS__)); \
    } \
} while(0)

#define AB_LOG_SEPARATOR() \
do \
{ \
    if (GWorld && GWorld->IsGameWorld()) \
    { \
        if (GABLogFrame != GFrameCounter) \
        { \
            GABLogFrame = GFrameCounter; \
            GABLogSequence = 0; \
        } \
        \
        const uint64 Sequence = ++GABLogSequence; \
        const uint64 RuntimeFrame = GFrameCounter - GABLogStartFrame; \
        \
        UE_LOG(LogTemp, Warning, TEXT("[Frame:%llu][%02llu]%s __________________________________________________________________"), \
            RuntimeFrame, Sequence, LOG_CALLINFO); \
    } \
} while(0)