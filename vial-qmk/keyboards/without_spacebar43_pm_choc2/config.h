#pragma once

/*
 * VIALファームウェアをPro Micro (ATmega32U4) で使用するための設定ファイル
 * メモリ節約のため、多くの機能を無効化しています。
 */
// デバッグ・コンソール関連の機能を無効化します
//#define NO_DEBUG                     // デバッグ機能（コンソール出力）の無効化
//#define NO_PRINT                     // シリアルポートへの出力機能を無効化。
//#define NO_INFO_PRINT                // シリアルポートへの出力機能を無効化。
#define NO_CONSOLE                     // コンソール機能の無効化

// オーディオ機能の無効化します.
#define NO_MUSIC
#define NO_AUDIO_ENABLE

// Vialで利用可能なレイヤー数を6層に制限します.
#define DYNAMIC_KEYMAP_LAYER_COUNT 6

// RGB Matrix (アドレス指定可能なLED) の機能の無効化→ここで定義しては駄目
// #define RGB_MATRIX_ENABLE NO

// RGB Light (アドレス指定可能なLED) の機能の無効化→ここで定義しては駄目
// #define RGBLIGHT_ENABLE NO

// バックライト機能の無効化→ここで定義しては駄目
// #define BACKLIGHT_ENABLE NO



/*
 * VIAL機能の設定
 * Mod-Tap機能などキーボードの挙動設定
 */
// タップ/ホールドの判定時間(ミリ秒)を設定します. ※デフォルト値は200ms
#define TAPPING_TERM 180

// ホールド判定が、別のキーに中断されることを防ぎます.(PERMISSIVE_HOLDは今回見送り)
#define IGNORE_MOD_TAP_INTERRUP

