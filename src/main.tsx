
import { createRoot } from 'react-dom/client'
import './index.css'
import App from './App.tsx'
 import { BrowserRouter } from 'react-router'

createRoot(document.getElementById('root')!).render(


//the BrowserRouter component is used to wrap the App component, enabling routing functionality in the application. It allows the use of React Router features such as navigation and route management within the App component and its children.
<BrowserRouter>
  <App />
</BrowserRouter>
)
