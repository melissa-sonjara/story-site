<!DOCTYPE html> 
<html xmlns="http://www.w3.org/1999/xhtml" xml:lang="en" lang="en">
 <head>
  <meta name="description" content="{meta_tag_description}" />
  <meta name="keywords" content="{meta_tag_keyword}" />
  <meta property="og:title" content="{page_title}"/>
  <title>{page_title}</title>
  {var:styles}
  <link href="/templates/css/default.css" rel="stylesheet" />
  <link href="https://fonts.googleapis.com/css?family=Merriweather|Special+Elite&display=swap" rel="stylesheet">
 {var:script}
 <script>
  window.addEvent('domready', function()
  {
  	new FakoliMenu('global');
  });
 </script>
 </head>
 <body>
  <div id="curtain"></div>
  {var:dialogs}
  <div id="frame">
   <div id="header">
    <h1>ashes and lies</h1>
    <h2>a story archive</h2>
   </div>  
   <div id="layout">
    <div id="content">
      {description}
    </div>   
   </div>
    <div id="footer">
     {position:footer_content}
    </div>
   </div>
 </body>
</html>
    
