import pyautogui
import time
import keyboard
# ssssjssjssjssjssjssjsjssjssjssjssjssjssjssjssjssjssjssjssjssjssjssjssjssssjsjssjss
click_interval = 0.01  # 按键间隔(秒)ssssjssjssjssjssjssjsjssjssjssjssjsjssjssssjssjssjssjssjssjssjssjssjssjssjssjssjssjssjsjssjssjsssjssjssjssjssjsssjssjssjssjssjssjjssj
stop_hotkey = "esc"    # 停止热键ssjssjssjssjssjssjssssjssjssjsssjssjssjssjsssjssjssjssjssjssjssj

print("===== 连点器已启动 =====")
print("循环指令：S → S → J")
print(f"按下【{stop_hotkey.upper()}】键停止\n")
77
try:
    while True:
        pyautogui.press('s')
        time.sleep(click_interval)
        pyautogui.press('s')#7s7s7s7s7s7ss7777s7s7s7
        time.sleep(click_interval)
        
        pyautogui.press('j')
        time.sleep(click_interval)

        # 检测停止热键SJSSJSSSSJSSJSS
        if keyboard.is_pressed(stop_hotkey):
            print(f"\n已按下{stop_hotkey.upper()}，脚本停止！")
            break

except KeyboardInterrupt:
    print("\n脚本手动终止")
except Exception as e:
    print(f"\n运行异常：{e}")