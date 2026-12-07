🏎️ Pit-Crew Simulator (C++)
A terminal-based Formula 1 race strategy and live telemetry simulator written in C++. Step into the shoes of a race engineer, manage tyre degradation, engine temperatures, and fuel loads across 55 laps, and react to dynamic weather and Safety Car deployments.

✨ Features
5 Iconic Circuits: Race at Monza, Silverstone, Interlagos, Monaco, or Spa-Francorchamps—each with unique modifiers for tyre wear, engine heat, overtaking difficulty, fuel consumption, rain probability, and Safety Car frequency.
Live ANSI Telemetry Dashboard: Real-time terminal UI featuring color-coded progress bars, individual 4-wheel tyre wear indicators, engine temperature gauges, fuel lap estimates, and position delta tracking.
Tyre & Strategy Management: Choose between Soft, Medium, and Hard compounds, and make lap-by-lap calls:
PUSH – High overtake chance, heavy tyre wear, fuel burn, and engine heat.
BALANCED – Maintain position with moderate resource usage.
CONSERVE – Cool the engine and save tyres/fuel at the risk of losing positions.
PIT STOP – Fresh tyres and engine cooling at the cost of track position (watch out for slow pit stops!).
Dynamic Race Events: Unpredictable Safety Car periods, sudden Rain showers, and iconic F1 team radio messages.
Win / DNF Conditions: Push too hard and you'll retire (DNF) from engine overheating (>130°C), blown tyres (0%), or running out of fuel. Survive 55 laps to cross the checkered flag or celebrate on the podium (P1–P3).

🛠️ Tech Stack
Language: C++ (<iostream>, <cstdlib>, <ctime>, <thread>, <chrono>)
UI: Custom ASCII Art & ANSI Escape Codes (supports modern terminals on macOS, Linux, and Windows Terminal)

🚀 How to Compile & Run
Clone the repository: git clone [https://github.com/miracyigit/Pit-Crew-Simulator.git] (https://github.com/miracyigit/Pit-Crew-Simulator.git) and cd Pit-Crew-Simulator
Compile the source code: g++ -std=c++17 main.cpp -o f1_sim
Run the simulator: ./f1_sim (macOS / Linux) or f1_sim.exe (Windows)

🎮 Controls
Follow the on-screen prompts to select your Circuit (1–5) and Starting Tyres (1–3).
Each lap, enter your strategy command (1–4) to guide your driver to the finish line.
Built as a C++ programming project by Miraç Yiğit Tosyalı.
