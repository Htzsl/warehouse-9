

# MSPM0G3507 实验例程仓库

本仓库包含 TI MSPM0G3507 微控制器的多个实验例程，涵盖 LED、按键、OLED 显示、定时器、PWM、外设中断和 ADC 等常用外设功能。

## 实验例程列表

| 例程编号 | 例程名称 | 说明 |
|---------|----------|------|
| 01 | g3507_LED | LED 灯控制实验 |
| 02 | g3507_KEY | 按键检测实验 |
| 03 | g3507_OLED | OLED 显示屏实验 |
| 04 | g3507_BTIM | 基础定时器实验 |
| 05 | g3507_PWM | PWM 脉宽调制实验 |
| 06 | g3507_EXTI | 外部中断实验 |
| 07 | g3507_ADC | ADC 模数转换实验 |

## 硬件平台

- **芯片**: TI MSPM0G3507 (M0+内核，80MHz)
- **开发板**: LP-MSPM0G3507
- **编译器**: Keil MDK

## 目录结构说明

每个例程目录下包含：

- `empty.c` - 主程序源代码
- `empty.syscfg` - SysConfig 配置文件
- `README.md` / `README.html` - 例程说明文档
- `keil/` - Keil 工程目录
  - `Hardware/` - 硬件驱动代码
  - `Objects/` - 编译生成文件
  - `Listings/` - 链接映射文件

## 驱动组件

各例程使用的硬件驱动：

| 驱动 | 说明 |
|------|------|
| led.c/led.h | LED 灯驱动 |
| key.c/key.h | 按键驱动 |
| oled.c/oled.h | OLED 显示驱动 |
| tim.c/tim.h | 定时器驱动 |
| exti.c/exti.h | 外部中断驱动 |
| adc.c/adc.h | ADC 驱动 |

## 使用说明

1. 打开 Keil 工程文件 (`keil/*.uvprojx`)
2. 配置编译选项
3. 编译下载到开发板
4. 观察实验现象

## 依赖库

本项目依赖 TI 的 DriverLib 库，包含以下外设驱动：

- dl_adc12 - ADC12 模数转换器
- dl_i2c - I2C 接口
- dl_timer - 定时器
- dl_uart - 串口
- dl_gpio - GPIO 口
- 等

## 注意事项

- 每个例程可独立编译运行
- 请根据实际硬件连接选择对应的例程
- 开发板需正确配置跳线

## 许可证

查看 LICENSE 文件了解详细信息。