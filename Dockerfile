FROM ubuntu:latest
COPY . /usr/src/Dockertest
RUN apt update && \
    apt install -y clang nano
WORKDIR /usr/src/Dockertest
RUN clang++ -o test2 test2.cpp
CMD ["./test2"]