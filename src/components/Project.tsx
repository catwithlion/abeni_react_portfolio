import './projects.css'
import ProjectCard from './ProjectsCard.tsx'




const projects = [
  { title: 'Project one', text: 'The problem and what you built.', tech: 'Platform, React' },
  { title: 'Project two', text: 'The problem and what you built.', tech: 'Business model' },
  { title: 'Project three', text: 'The problem and what you built.', tech: 'Product design' },
  { title: 'Project four', text: 'The problem and what you built.', tech: 'AI solution' },
]

function Projects() {
  return (
    <section className="projects">
      <h2>Projects</h2>
      <div className="cards">
        {projects.map((project) => (
          //what is the three dot mean ?it is called the spread operator and it is used to spread the properties of an object into a new object. In this case, it is spreading the properties of the project object into the ProjectCard component as props.
          //what is the key prop ?it is a special prop that is used to give a unique identity to each element in a list. It is used by React to optimize the rendering of the list and to keep track of the elements in the list.
          //  In this case, it is using the project title as the key prop. what does key prop means? 
          // so what is project.title? it is the title of the project object in the projects array. It is used as the key prop for the ProjectCard component to give it a unique identity.
        //it act like id right?we just want to identify each project card . weren't we want to give each cardidentity ?we would't need it ?
          <ProjectCard key={project.title}  {...project} />
        ))}
      </div>
    </section>
  )
}

export default Projects