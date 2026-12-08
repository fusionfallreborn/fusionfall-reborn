BEGIN IMMEDIATE TRANSACTION;
ALTER TABLE Appearances ADD HairColor2 INTEGER DEFAULT 1 NOT NULL;
ALTER TABLE Appearances ADD EyeColor2 INTEGER DEFAULT 1 NOT NULL;
UPDATE Appearances SET HairColor2=HairColor, EyeColor2=EyeColor;
UPDATE Meta SET Value=7 WHERE Key='DatabaseVersion';
UPDATE Meta SET Value=strftime('%s','now') WHERE Key='LastMigration';
COMMIT;
