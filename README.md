# zmk-config-torabo-tsuki-lp-dya

torabo-tsuki LP (XS) 用 ZMK ファームウェア（DYA Studio 対応版）。

- 右: トラックボール（central）
- 左: 高分解能ダイヤル（peripheral）
- 土台: cormoran zmk `main+dya`（LisM DYA 版と同じ構成）
- DYA Studio でキーマップ / マクロ / コンボ / トラックボール調整が可能
- トラックボールの runtime input processor は中立スロット（mouse / mouse2 / mouse3 / mouse4）。
  レイヤー割り当てはファームウェアに焼き込まず、DYA Studio 側で設定する。
- ダイヤル: layer0 縦スクロール 10/1・押し込み中クリック、layer1 縦スクロール 2/1、
  layer2 音量・押し込みミュート、layer3 Radial Controller 4/1

shield / snippets / keymap は mo-sana-i/zmk-keyboard-torabo-tsuki-lp からコピーして
main+dya 向けに調整したもの。Torabo Studio 系拡張（ext FW）は含まない。

書き込み: `torabo_tsuki_lp_dya_right_central.uf2` を右、
`torabo_tsuki_lp_dya_left_peripheral.uf2` を左へ。
土台変更のため settings_reset + 再ペアリング前提。
