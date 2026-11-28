# Drop Preonic용 kalstein 키맵

Drop Preonic Rev3 (`preonic/rev3_drop`, 5×12)용 Vial 키맵입니다.
Dilemma Max의 `kalstein` 키맵에서 기본 배열과 Lower/Raise 레이어를 옮겼습니다.
RGB 제어는 Preonic의 RGB underglow에 맞췄으며, Vial에서 8개 레이어를 편집할 수 있습니다.

저장소 루트에서 빌드합니다.

```sh
make preonic/rev3_drop:kalstein
```

생성 파일은 `preonic_rev3_drop_kalstein.bin`입니다.
PCB의 Reset 버튼으로 부트로더에 진입한 뒤 다음 명령으로 플래시할 수 있습니다.

```sh
make preonic/rev3_drop:kalstein:dfu-util
```

기본 레이어의 맨 아래 행은 왼쪽부터 다음과 같습니다.

```text
LCtrl LGUI LAlt Bksp Space Lower | Raise Space Enter Delete LAlt RCtrl
```

Vial 잠금 해제 조합은 `Esc` + 오른쪽 `Space`입니다.
중앙에 2u 스페이스바를 사용하는 경우 Vial의 레이아웃 옵션에서 실제 배열을 선택하고
스페이스바 위치에 `Space`를 배정하세요. 기본 펌웨어 배열은 1u 키 60개 기준입니다.

기존 Vial 설정이 EEPROM에 저장되어 있으면 새 기본 키맵이 바로 적용되지 않을 수 있습니다.
필요하면 기존 설정을 백업하고 Vial에서 EEPROM을 초기화하세요.
