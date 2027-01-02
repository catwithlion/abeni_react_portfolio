import { Link } from 'react-router-dom'
import './Home.css'
import Project from './Project.tsx'

function Home() {
  return (
    <>
      <section className="hero">
        <h1>
          <span className="active">Architect.</span>
          <span>Model.</span>
          <span>Design.</span>
          <span>Build.</span>
        </h1>
        <div className="hero-description">
          <p>I work across software, AI, system architecture and business modeling.</p>
        </div>
        <div className="actions">
          //since we can't use link tag directly to 
          <a href="#projectsId" className="btn solid">See my projects</a>
          <Link to="/contact" className="btn">Contact me</Link>
        </div>
      </section>
      <Project />
    </>
  )
}

export default Home