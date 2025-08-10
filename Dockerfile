FROM ubuntu:latest
COPY . /usr/src/Dockertest
WORKDIR  /usr/src/Dockertest
RUN apt update
RUN apt install -y g++ nano
RUN g++ -o test2 test2.cpp
CMD ["./test2"]