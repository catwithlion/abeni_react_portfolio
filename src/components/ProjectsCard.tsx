//project card prop class
//i THINK it is good habit to keep this component in the same folder as the projects component because it is a subcomponent of the projects component.
//where did we use the projectcardprops here in this code ?
//we used it in the function signature of the ProjectCard component. It is used to define the props that the ProjectCard component expects to receive. In this case, it expects to receive a title, text, tech, and an optional image prop.
//the image didn't specified here right? 
type projectCardProps = {
  title: string
  text: string
  tech: string
  image?: string   // ? means optional
}
//what is this function doing ?it is a react component that takes in props and returns a card with the project title, 
// text and tech stack. it is used in the projects component to display the projects in a card format.

function ProjectCard({ title, text, tech, image }: projectCardProps) {
  return (
    <article className="card">
      <div className="preview">
        {image ? <img src={image} alt={title} /> : <span>Preview</span>}
      </div>  
      <h3>{title}</h3>
      <p>{text}</p>
      <small>{tech}</small> 
    </article>
  )
}

export default ProjectCard