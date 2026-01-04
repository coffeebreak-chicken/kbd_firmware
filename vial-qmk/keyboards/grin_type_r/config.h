#pragma once

/* タッピング関連の設定
 * rules.mkでTAP_DANCE_ENABLE = yesを設定した場合など、タップとホールドの挙動を調整します。
 * TAPPING_TERM: キーを「タップ」と認識するか「ホールド」と認識するかを分ける**時間（ミリ秒）**を定義します。通常は 100ms から 200ms の間で設定されます
 * PERMISSIVE_HOLD: タップホールドキーを押した後に、猶予期間内に別のキーを押すと、ホールド動作（例：修飾キー）が優先されるようにします。同時押しが多い場合に便利です。
*/
#define TAPPING_TERM 180
#define PERMISSIVE_HOLD




/* リセット（ブートローダー）関連の設定
 * RP2040_BOOTLOADER_DOUBLE_TAP_RESET: ダブルタップリセット機能を有効にします。これは、キーボードをホストコンピューターに接続した状態で、リセットキー（または物理的なリセットボタン）を短時間で2回押すことで、ファームウェア書き込みモード（ブートローダー）に強制的に移行させる機能です。物理的なボタンにアクセスしにくい自作キーボードで非常に便利です。
 * RP2040_BOOTLOADER_DOUBLE_TAP_RESET_TIMEOUT 500U: ダブルタップリセットを有効にした際の**「ダブルタップ」と認識する時間（ミリ秒）**を定義します。この例では、500ms（0.5秒）以内に2回目のリセットが検出される必要があります。末尾の U は、値が符号なし整数であることを示します。
 * 

#define RP2040_BOOTLOADER_DOUBLE_TAP_RESET
#define RP2040_BOOTLOADER_DOUBLE_TAP_RESET_TIMEOUT 500U
*/

/* クロック/起動関連の設定
 * PICO_XOSC_STARTUP_DELAY_MULTIPLIER 64: RP2040の外部水晶発振器（XOSC: eXternal OSCillator）の起動に関する遅延設定です。RP2040を安定して動作させるために、外部クリスタルが安定するまでの待機時間を調整します。この値が大きいほど待機時間は長くなりますが、安定性が向上します。これは通常、RP2040 SDKのデフォルト設定を使用しており、特別な理由がない限り変更する必要はありません。
 * 
 * 
*/
#define PICO_XOSC_STARTUP_DELAY_MULTIPLIER 64

