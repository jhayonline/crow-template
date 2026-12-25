# crow-template

A C++17 starter project for building web apps and HTTP APIs with Crow. It includes four example GET routes that return plain text or JSON. The example controller registers the routes and handles requests, and `main.cpp` starts the server on port 8080.

## Getting started

Install a C++17 compiler, CMake 3.21 or newer, Git, and the development headers for standalone Asio, OpenSSL, and zlib. The first configure step uses CPM to download Crow and Catch2. The included `vcpkg.json` lists the native dependencies for builds that use vcpkg.

If you already cloned the repository, open its root directory. To start with a fresh copy, run:

```sh
git clone https://github.com/jhayonline/crow-template.git
cd crow-template
```

## Build and run

From the project root, configure and build the app.

```sh
cmake -B ./build && cmake --build ./build
```

Start the server.

```sh
./build/crow-template
```

Open [http://localhost:8080/hello](http://localhost:8080/hello) in your browser. Press Ctrl+C in the terminal to stop the server.

| GET route | Example response |
| --- | --- |
| `/hello` | `hello` |
| `/hello/json` | `{"msg":"hello"}` |
| `/add/2/3` | `{"result":5}` |
| `/hello/Sam` | `{"result":"Sam"}` |

To add an endpoint, define a handler and register it in `route()` in [the example controller](src/controllers/example_controller.cpp).
