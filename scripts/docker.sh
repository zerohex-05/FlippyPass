clear
echo "Building Docker Image"
docker build . \
    -t flipper-dev \
    -f docker/Dockerfile