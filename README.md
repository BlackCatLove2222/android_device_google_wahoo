# android_device_google_wahoo — nekoOS 2.0

Google Pixel 2 / Pixel 2 XL (wahoo) 共通デバイス設定の nekoOS 2.0 版です。

BoardConfig には AVB 自前鍵によるブートローダ・リロック用の設定を含みます。
**署名鍵・AVB 鍵そのものは含まれません**（各自の鍵で署名してください）。

このリポジトリは LineageOS の同名プロジェクトをベースにしています。
上流プロジェクトのライセンス表記（LICENSE / NOTICE）を継承します。
Based on LineageOS — https://lineageos.org

注：`avb/verifiedboot_avb.pem`（AVB 署名鍵）は公開対象から除外しています。ビルド時は各自の鍵ファイルをこのパスに配置してください。
