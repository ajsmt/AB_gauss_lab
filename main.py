import pandas as pd
import numpy as np
import matplotlib.pyplot as plt

df = pd.read_csv('data.csv', header=None, names=['N', 'Time_ms'])
TIME = 60000 

N_data = df['N'].values
T_data = df['Time_ms'].values

C_values = T_data / (N_data**3)
C_avg = np.mean(C_values)

N_max = (TIME / C_avg)**(1/3)

N_fit = np.linspace(0, df['N'].max() + 50, 500)
T_fit = C_avg * N_fit**3

plt.figure(figsize=(10, 6))

plt.scatter(df['N'], df['Time_ms'], color='blue', label='Реальное время', s=25)

plt.plot(N_fit, T_fit, color='red', label=f'T ≈ ({C_avg:.2e}) * N^3', linestyle='--')

plt.axhline(y=TIME, color='green', linestyle='-', linewidth=1, label='60000 мс')

plt.axvline(x=N_max, color='purple', linestyle=':', linewidth=1, label=f'N_max ≈ {N_max:.0f}')

plt.title('T(N)', fontsize=14)
plt.xlabel('N')
plt.ylabel('T(ms.)')
plt.grid(True, linestyle='--')
plt.legend()
plt.tight_layout()
plt.show()