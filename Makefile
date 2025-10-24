# Makefile for Interactive Backup Script

run:
	@read -p "Enter source directory: " SRC_DIR; \
	read -p "Enter destination directory: " DEST_DIR; \
	read -p "Enter time interval (in minutes): " INTERVAL; \
	read -p "Enter number of backups to keep: " COUNT; \
	echo "Starting backup..."; \
	bash backup.sh $$SRC_DIR $$DEST_DIR $$INTERVAL $$COUNT
	