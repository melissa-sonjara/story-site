-- Component Schema for story
--
-- Author: Andrew Green
--
-- Each version update must begin with the following:
-- START Version xx
-- and end with
-- END Version xx


-- START Version 1.1

CREATE TABLE story
(
	story_id	int(10) not null auto_increment,
	identifier	varchar(100) not null,
	title		varchar(200) not null,
	story		longtext,
	year		int(10) not null,
	category	varchar(100) not null default '',
	PRIMARY KEY(story_id)
);

-- END Version 1.1