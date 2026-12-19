
FROM gcc:13
WORKDIR /app
RUN apt-get update && apt-get install -y cmake libcurl4-openssl-dev nlohmann-json3-dev
COPY . .
RUN cmake -S . -B build
RUN cmake --build build
CMD ["./build/kino_bot"]
