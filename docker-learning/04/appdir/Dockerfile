FROM gcc:13
WORKDIR /
COPY . /home/
RUN g++ -std=c++17 /home/appdir/app.cpp -o /home/appdir/app
CMD ["/home/appdir/app"]
