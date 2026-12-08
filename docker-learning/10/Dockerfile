FROM gcc:13
WORKDIR /
COPY app.cpp app.cpp
RUN g++ app.cpp -o app
RUN mkdir /home/filedir
ENTRYPOINT ["./app"]
