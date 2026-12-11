"""Скриншоты моделирования лабораторной работы №5 в SimulIDE (Xvfb).

Запуск: uv run --with python-xlib --with pillow python make_screens.py
"""
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent
sys.path.insert(0, str(ROOT / "tools"))
from shoot import Sim  # noqa: E402

for task in ("Task1", "Task2", "Task3", "Task4"):
    o = ROOT / task / "screenshots"
    o.mkdir(exist_ok=True)
    with Sim(ROOT / task / f"{task.lower()}.sim1") as s:
        s.shot(o / "01_circuit.png")
        s.start()
        s.wait(2)
        s.shot(o / "02_running.png")
