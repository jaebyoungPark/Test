// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#define LOG_CALLINFO ANSI_TO_TCHAR(__FUNCTION__)
#define AB_LOG(LogCat, Verbosity, Format, ...) \
do \
{ \
    if (GWorld && GWorld->IsGameWorld()) \
    { \
        UE_LOG(LogCat, Verbosity, TEXT("%-70s %s"), \
        LOG_CALLINFO, \
        *FString::Printf(Format, ##__VA_ARGS__)); \
    } \
} while(0)