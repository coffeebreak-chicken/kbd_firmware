# 必須のMCU情報
BOARD = GENERIC_RP_RP2040

# 有効化する機能
VIA_ENABLE = yes
VIAL_ENABLE = yes
VIALRGB_ENABLE = yes

LTO_ENABLE = yes            # 圧縮の最適化
CONSOLE_ENABLE = no         # デバッグ用途
COMMAND_ENABLE = no         # デバッグ用途
MOUSEKEY_ENABLE = yes       # マウスキー
EXTRAKEY_ENABLE = yes       # メディアキー
BOOTMAGIC_ENABLE = no       # 起動時のキー設定機能を無効化
NKRO_ENABLE = no            # バグの温床


# DYNAMIC_KEYMAPの依存関係の明確化 (通常はVialで自動有効化されます)
DYNAMIC_KEYMAP_ENABLE = yes 

# EEPROM設定の参照を解決するため
EEPROM_SETTINGS_ENABLE = yes