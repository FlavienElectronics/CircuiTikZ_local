@echo on

start /B npm start

timeout /t 3 /nobreak > nul

start http://localhost:1234

pause