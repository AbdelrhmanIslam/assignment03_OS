#!/bin/bash

SRC_DIR=$1
DEST_DIR=$2
INTERVAL=$3
COUNT=$4

mkdir -p "$DEST_DIR"

backup() {
  TIMESTAMP=$(date +"%Y%m%d_%H%M%S")
  BACKUP_FILE="$DEST_DIR/backup_$TIMESTAMP.tar.gz"
  tar -czf "$BACKUP_FILE" -C "$SRC_DIR" .
  echo "Backup created: $BACKUP_FILE"

  BACKUPS=($(ls -t $DEST_DIR/backup_*.tar.gz 2>/dev/null))
  if [ ${#BACKUPS[@]} -gt $COUNT ]; then
    for ((i=$COUNT; i<${#BACKUPS[@]}; i++)); do
      rm -f "${BACKUPS[$i]}"
      echo "Removed old backup: ${BACKUPS[$i]}"
    done
  fi
}

if [ "$INTERVAL" -le 1 ]; then
  backup
  exit 0
fi

while true; do
  backup
  sleep "${INTERVAL}m"
done
