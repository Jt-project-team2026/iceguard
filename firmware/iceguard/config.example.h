// 이 파일을 config.h 로 복사한 뒤 값을 채워 사용하세요. (config.h 는 git 에 올라가지 않습니다)
#pragma once

// ---- 네트워크 ----
#define WIFI_SSID     "your-wifi-ssid"
#define WIFI_PASSWORD "your-wifi-password"

// 로컬 개발: http://<PC의 IP>:8000   /   배포: https://<서버 도메인>  (끝에 / 를 붙이지 마세요)
#define SERVER_URL    "http://192.168.0.10:8000"
#define API_KEY       "change-me"
#define DEVICE_ID     "iceguard-01"

// ---- 동작 모드 ----
// 1: 시연용 (연속 작동 30초, 휴식 10초)  /  0: 실사용 (연속 작동 10분, 휴식 2분)
#define DEMO_MODE 1
// 시간을 직접 정하려면 아래 주석을 풀기 (위 DEMO_MODE 보다 우선). 예: 연속 5분, 휴식 2분
// #define HEATER_MAX_RUN_SEC  300
// #define HEATER_COOLDOWN_SEC 120

// ---- 판정 기준 (기본값 = docs/state-machine.md. 필요할 때만 주석을 풀어 바꾸기) ----
// #define IG_DANGER_TEMP_C  2.0f   // 열선 켜짐 / 위험: 이 온도 이하
// #define IG_CAUTION_TEMP_C 5.0f   // 주의: 이 온도 이하
// #define IG_HUM_MIN_PCT    70.0f  // 이 습도 이상일 때만 결빙 위험 (0 으로 두면 온도만 본다)
// #define IG_OFF_TEMP_C     5.0f   // 열선 꺼짐: 이 온도 이상 (켜짐 온도보다 높게)

// ---- 핀 ----
#define PIN_HEATER 26   // 열선 제어 핀 (MOSFET 게이트 또는 릴레이 모듈 S/IN)
#define PIN_DHT    4    // DHT22 데이터
// 릴레이 모듈이 LOW 에서 켜지는 타입이면 아래 주석을 풀어 LOW 로 바꾸기 (기본 HIGH = 켜짐)
// #define HEATER_ON_LEVEL LOW

// ---- 패드 온도 센서 (DS18B20, 선택) ----
// 1 로 바꾸면 패드 온도를 읽어 서버로 보내고, 60℃ 이상이면 FAULT 로 열선을 끕니다.
// 1 인데 센서 읽기에 실패하면 센서 오류로 취급합니다. (안전 우선)
#define MAT_SENSOR_ENABLED 0
#define PIN_MAT_SENSOR     19  // 열선/DHT 핀과 겹치지 않게

// ---- 주기 (ms) ----
#define SENSOR_INTERVAL_MS 2000   // DHT22 는 최소 2초 간격 필요
#define SEND_INTERVAL_MS   5000   // 서버 전송 간격 (서버는 25초 넘게 안 오면 연결 끊김으로 표시)
#define HTTP_TIMEOUT_MS    15000  // Render 무료 서버가 잠들어 있으면 첫 응답이 느릴 수 있음
