clear
echo "Building: Builder Image"
docker build . \
    -t flipper-dev \
    -f docker/builder/Dockerfile
echo "Building: UI image"
docker build . \
    -t ui-builder \
    -f docker/ui-builder/Dockerfile