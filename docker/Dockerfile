
FROM ubuntu:24.04

ENV DEBIAN_FRONTEND=noninteractive

RUN apt-get update && apt-get install -y \
    build-essential \
    cmake \
    ninja-build \
    gdb \
    git \
    pkg-config \
    liburing-dev \
    netcat-openbsd \
    && rm -rf /var/lib/apt/lists/*

WORKDIR /workspace
