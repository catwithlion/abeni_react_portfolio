import './projects.css'
import ProjectCard from './ProjectsCard.tsx'



//okay here comes our part to create reusable components . and better modularity .
//this projects mustbe changed to component and needto be dynamic . I have created a project card component and imported it here. now we need to create an array of objects that will hold the data for each project and then map through that array to render the ProjectCard component for each project.

//do not hard code this project card yet It has to be ready to be filled with data come from the backend or from a database. so we need to create an array of objects that will hold the data for each project and then map through that array to render the ProjectCard component for each project.
const projects = [
  {
    title: 'Portfolio Website',
    text: 'A responsive portfolio website built with React and TypeScript.',
    tech: 'React, TypeScript, CSS',
    image: '/path/to/portfolio-image.jpg'
  },
  {
    title: 'E-commerce Platform',
    text: 'A full-featured e-commerce platform with payment integration.',
    tech: 'Node.js, Express, MongoDB',
    image: '/path/to/ecommerce-image.jpg'
  }
  // Add more projects as needed
];

function Projects() {
  return (
    <section className="projects" id="projectsId">
      <h2>Projects</h2>
      <div className="cards">
        {projects.map((project) => (
          //what is the three dot mean ?it is called the spread operator and it is used to spread the properties of an object into a new object. In this case, it is spreading the properties of the project object into the ProjectCard component as props.
          //what is the key prop ?it is a special prop that is used to give a unique identity to each element in a list. It is used by React to optimize the rendering of the list and to keep track of the elements in the list.
          //  In this case, it is using the project title as the key prop. what does key prop means? 
          // so what is project.title? it is the title of the project object in the projects array. It is used as the key prop for the ProjectCard component to give it a unique identity.
        //it act like id right?we just want to identify each project card . weren't we want to give each cardidentity ?we would't need it ?
// where are we showing the project card except we are storing in the container ?   
          <ProjectCard  {...project} />
        ))}
      </div>
   
    </section>
  )
}

export default Projects