// Copyright 2023 Daraku-Neko (@Daraku-Neko)
// Copyright 2024 fu2hito(@fu2hito)
// SPDX-License-Identifier: GPL-2.0-or-later

#pragma once

// コンソール機能の無効化
#define NO_CONSOLE

// オーディオ機能の無効化します.
#define NO_MUSIC
#define NO_AUDIO_ENABLE

// タップ/ホールドの判定時間(ミリ秒)を設定します. ※デフォルト値は200ms
#define TAPPING_TERM 180

// ホールド判定が、別のキーに中断されることを防ぎます.(PERMISSIVE_HOLDは今回見送り)
#define IGNORE_MOD_TAP_INTERRUP

// 5ms のデバウンス(チャタリング対策)
#define DEBOUNCE 5

#define EECONFIG_USER_DATA_SIZE 16