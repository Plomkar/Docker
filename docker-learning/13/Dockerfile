FROM gcc:13
RUN apt-get update \
    && apt-get install -y --no-install-recommends \
       iproute2 iputils-ping \
    && rm -rf /var/lib/apt/lists/*
COPY app.cpp app.cpp
RUN g++ app.cpp -o app
CMD ["./app"]
