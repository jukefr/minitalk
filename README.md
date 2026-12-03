# minitalk

42 school `minitalk` project: client-server text messaging in C over UNIX signals (`SIGUSR1` and `SIGUSR2`) with per-bit acknowledgment.

![42](https://img.shields.io/badge/42-School-000000?style=flat-square&logo=42&logoColor=white)
![C](https://img.shields.io/badge/C-A8B9CC?style=flat-square&logo=c&logoColor=black)
[![License](https://img.shields.io/badge/license-GPL--3.0-blue?style=flat-square)](https://github.com/jukefr/minitalk/blob/master/LICENSE)
[![Ko-fi](https://img.shields.io/badge/Ko--fi-Support-FF5E5B?style=flat-square&logo=ko-fi&logoColor=white)](https://ko-fi.com/cmoswipe)

## How it works

`client` splits each character into 8 bits and transmits them to the server PID via `SIGUSR1` / `SIGUSR2`, waiting for a `SIGUSR1` acknowledgment from `server` before sending the next bit. `server` reassembles each byte and prints incoming messages to stdout.

## Build and run

```bash
git clone https://github.com/jukefr/minitalk.git
cd minitalk
make
```

Start the server in one terminal (it prints its PID):

```bash
./server
```

Send a message from another terminal:

```bash
./client <server-pid> "hello from minitalk"
```

## License

GPL-3.0-or-later. See [LICENSE](./LICENSE).
