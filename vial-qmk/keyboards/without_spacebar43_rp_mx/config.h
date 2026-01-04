#pragma once

// コンソール機能の無効化
#define NO_CONSOLE

// オーディオ機能の無効化します.
#define NO_MUSIC
#define NO_AUDIO_ENABLE

// Vialで利用可能なレイヤー数を8層に制限します.
#define DYNAMIC_KEYMAP_LAYER_COUNT 8

// RGB Matrix (アドレス指定可能なLED) の機能の無効化→ここで定義しては駄目
// #define RGB_MATRIX_ENABLE NO

// RGB Light (アドレス指定可能なLED) の機能の無効化→ここで定義しては駄目
// #define RGBLIGHT_ENABLE NO

// バックライト機能の無効化→ここで定義しては駄目
// #define BACKLIGHT_ENABLE NO

// タップ/ホールドの判定時間(ミリ秒)を設定します. ※デフォルト値は200ms
#define TAPPING_TERM 180

// ホールド判定が、別のキーに中断されることを防ぎます.(PERMISSIVE_HOLDは今回見送り)
#define IGNORE_MOD_TAP_INTERRUP

// 5ms のデバウンス(チャタリング対策)
#define DEBOUNCE 5