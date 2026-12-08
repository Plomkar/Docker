FROM gcc:13
RUN apt-get update \
    && apt-get install -y --no-install-recommends figlet \
    && rm -rf /var/lib/apt/lists/*
COPY . .
RUN g++ app.cpp -o app
CMD ["./app"]
