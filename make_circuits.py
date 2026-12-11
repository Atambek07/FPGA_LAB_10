"""Схема SimulIDE для лабораторной работы №5: 4-разрядный индикатор с общим катодом.

Сегменты A...G, DP -> PD0...PD7, разряды 1...4 -> PC0...PC3 (таблица 10).
"""
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent
sys.path.insert(0, str(ROOT / "tools"))
from simgen import Circuit, mcu_pin  # noqa: E402

for task in ("Task1", "Task2", "Task3", "Task4"):
    c = Circuit()
    d = c.seg7(-200, -100, digits=4, cathode=True, dot=True,
               imax="0.005 A")   # 1/4 времени горит каждый разряд – поднимаем яркость
    for i, ch in enumerate("abcd"):          # общий вывод i-го разряда -> PC_i
        p, m = c.pin(d, f"pin_common{ch}"), mcu_pin(f"PC{i}")
        lvl, xr = -60 + 8 * i, 88 - 8 * i
        c.wire(p, m, via=[(p[1][0], lvl), (xr, lvl), (xr, m[1][1])])
    c.save(ROOT / task / f"{task.lower()}.sim1")
print("circuits ok")
